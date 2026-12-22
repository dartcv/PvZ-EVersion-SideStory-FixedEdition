#!/usr/bin/env python3
"""Cross-build the restored PvZ E-Version source from Linux with clang + xwin.

The original Visual Studio solution (src/PlantsVsZombies.sln, Release|Win32)
is still the primary build method.  This script is a reproducible substitute
for machines without MSVC: it uses clang's MSVC-compatible i686 target, the
MSVC CRT / Windows SDK headers+import libraries downloaded by `xwin`, llvm-rc
for the resource script and lld-link for linking.

Why the unusual include order (`-nostdinc` + clang resource dir first)?
Clang ships its own `vadefs.h` that maps va_start/va_arg to the real compiler
builtins.  The xwin (Microsoft) CRT `vadefs.h` uses raw address arithmetic,
which LLVM optimizes incorrectly on i686-pc-windows-msvc at -O1/-O2 when it
is used directly (variadic arguments get dropped or read from the wrong stack
slot).  Putting clang's resource include directory *before* the xwin CRT
headers makes clang pick its own `vadefs.h` and varargs work correctly at -O2.

Usage:
    python3 tools/build_clang_xwin.py \
        --xwin /tmp/opencode/xwin \
        [--output build/PlantsVsZombies_clang_x86.exe]

Requirements on PATH: clang, clang++, llvm-rc, lld-link.
Get xwin from https://github.com/Jake-Shadle/xwin (e.g. `xwin splat --output /tmp/opencode/xwin`).
"""
import argparse
import concurrent.futures
import hashlib
import os
import re
import shutil
import subprocess
import sys
import time
import xml.etree.ElementTree as ET

NS = "{http://schemas.microsoft.com/developer/msbuild/2003}"


def find_tool(name):
    p = shutil.which(name)
    if not p:
        sys.exit(f"error: required tool not found on PATH: {name}")
    return p


def compile_and_link(args):
    repo = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    src_root = os.path.join(repo, "src")
    work = os.path.join(src_root, "SexyAppFramework")
    xwin = os.path.abspath(args.xwin)
    build_dir = os.path.abspath(args.build_dir)
    obj_dir = os.path.join(build_dir, "obj")
    output = os.path.abspath(args.output)
    os.makedirs(build_dir, exist_ok=True)
    os.makedirs(obj_dir, exist_ok=True)
    os.makedirs(os.path.dirname(output) or ".", exist_ok=True)

    clang = find_tool("clang")
    clangxx = find_tool("clang++")
    llvm_rc = find_tool("llvm-rc")
    lld_link = find_tool("lld-link")

    if args.clang_include:
        clang_include = os.path.abspath(args.clang_include)
    else:
        res_dir = subprocess.check_output([clang, "-print-resource-dir"], text=True).strip()
        clang_include = os.path.join(res_dir, "include")
    if not os.path.isdir(clang_include):
        sys.exit(f"error: clang resource include directory not found: {clang_include}")

    for rel in ("crt/include", "crt/lib/x86", "sdk/include/ucrt", "sdk/include/shared",
                "sdk/include/um", "sdk/include/winrt", "sdk/lib/um/x86", "sdk/lib/ucrt/x86"):
        if not os.path.isdir(os.path.join(xwin, rel)):
            sys.exit(f"error: xwin directory missing {rel}: {xwin}")

    # --- active ClCompile list for Release|Win32 --------------------------------
    proj = ET.parse(os.path.join(work, "SexyAppBase.vcxproj")).getroot()
    files = []
    for elem in proj.iter(NS + "ClCompile"):
        inc = elem.get("Include")
        if not inc:
            continue
        excluded = False
        for cond in elem.findall(NS + "ExcludedFromBuild"):
            if "Release|Win32" in cond.get("Condition", "") and (cond.text or "").strip().lower() == "true":
                excluded = True
        if not excluded:
            files.append(inc.replace("\\", "/"))
    if not files:
        sys.exit("error: no active source files found in SexyAppBase.vcxproj")

    # --- compile flags ----------------------------------------------------------
    includes = [
        "-nostdinc",
        "-I.", "-I..", "-I../ImageLib",
        "-isystem", clang_include,
        "-isystem", os.path.join(xwin, "crt/include"),
        "-isystem", os.path.join(xwin, "sdk/include/ucrt"),
        "-isystem", os.path.join(xwin, "sdk/include/shared"),
        "-isystem", os.path.join(xwin, "sdk/include/um"),
        "-isystem", os.path.join(xwin, "sdk/include/winrt"),
        "-idirafter", "../dx8sdk/include",
    ]
    defines = [
        "-D", "WIN32", "-D", "NDEBUG", "-D", "_LIB", "-D", "_WINDOWS",
        "-D", "_VISUALC_", "-D", "_JPEGLIB_", "-D", "_CRT_SECURE_NO_WARNINGS",
    ]
    cxx_flags = [
        clangxx, "--target=i686-pc-windows-msvc",
        "-fms-extensions", "-fms-compatibility", "-std=c++14", "-O2", "-w",
        "-Wno-c++11-narrowing", "-Wno-non-pod-varargs",
        "-D", "_HAS_AUTO_PTR_ETC=1",
    ] + defines + includes
    cc_flags = [
        clang, "--target=i686-pc-windows-msvc",
        "-fms-extensions", "-fms-compatibility", "-O2", "-w",
    ] + defines + includes

    def compile_one(index_file):
        index, f = index_file
        src = os.path.normpath(os.path.join(work, f))
        safe = re.sub(r"[^A-Za-z0-9_]+", "_", f)
        obj = os.path.join(obj_dir, f"{index:03d}_{safe}.obj")
        cmd = (cc_flags if f.endswith(".c") else cxx_flags) + ["-c", src, "-o", obj]
        t0 = time.time()
        r = subprocess.run(cmd, cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                           text=True, errors="replace")
        return f, r.returncode, time.time() - t0, r.stdout, obj

    print(f"compiling {len(files)} active Release|Win32 source files with {clangxx} ...")
    t0 = time.time()
    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        futures = [ex.submit(compile_one, item) for item in enumerate(files)]
        for fut in concurrent.futures.as_completed(futures):
            res = fut.result()
            results.append(res)
            if res[1] != 0:
                print(f"FAIL {res[0]} (rc={res[1]})")
    failed = [r for r in results if r[1] != 0]
    compile_log = os.path.join(build_dir, "compile_errors.log")
    with open(compile_log, "w", encoding="utf-8") as fo:
        for f, rc, dt, out, obj in sorted(results):
            if rc != 0:
                fo.write(f"=== FAIL {f} rc={rc}\n{out}\n")
    if failed:
        print(f"compilation failed: {len(failed)}/{len(files)} files (see {compile_log})")
        sys.exit(1)
    objects = [r[4] for r in sorted(results, key=lambda r: r[0])]
    objs_list = os.path.join(build_dir, "objects.rsp")
    with open(objs_list, "w", encoding="utf-8") as fo:
        for o in objects:
            fo.write(o + "\n")
    print(f"compiled {len(objects)}/{len(files)} files in {time.time() - t0:.1f}s")

    # --- resource script --------------------------------------------------------
    # llvm-rc only supports code pages 0/1252/65001 and wants forward slashes in
    # file names on Linux, so sanitize a copy of LawnProject.rc.
    rc_src = os.path.join(work, "LawnProject.rc")
    rc_build = os.path.join(build_dir, "LawnProject_build.rc")
    rc_text = open(rc_src, "rb").read()
    rc_text = re.sub(rb"#pragma\s+code_page\s*\(\s*936\s*\)",
                     b"// code_page(936) omitted for llvm-rc", rc_text)
    rc_text = rc_text.replace(b"..\\\\Cursor13.cur", b"../Cursor13.cur")
    rc_text = rc_text.replace(b"..\\\\main_icon.ico", b"../main_icon.ico")
    rc_text = rc_text.replace(b"..\\\\fzse_gbk.ttf", b"../fzse_gbk.ttf")
    open(rc_build, "wb").write(rc_text)
    res_file = os.path.join(build_dir, "LawnProject.res")
    rc_cmd = [
        llvm_rc,
        "/I", ".", "/I", "..",
        "/I", os.path.join(xwin, "crt/include"),
        "/I", os.path.join(xwin, "sdk/include/um"),
        "/I", os.path.join(xwin, "sdk/include/shared"),
        "/FO", res_file, rc_build,
    ]
    rr = subprocess.run(rc_cmd, cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                        text=True, errors="replace")
    if rr.returncode != 0 or not os.path.exists(res_file):
        print(rr.stdout)
        sys.exit("error: llvm-rc failed")

    # --- link -------------------------------------------------------------------
    lib_dirs = [
        os.path.join(xwin, "crt/lib/x86"),
        os.path.join(xwin, "sdk/lib/um/x86"),
        os.path.join(xwin, "sdk/lib/ucrt/x86"),
    ]
    link_cmd = [
        lld_link,
        "/OUT:" + output,
        "/SUBSYSTEM:WINDOWS", "/MACHINE:X86", "/OPT:REF", "/OPT:ICF",
    ]
    for d in lib_dirs:
        link_cmd.append("/LIBPATH:" + d)
    link_cmd += ["/DEFAULTLIB:libcmt", "/DEFAULTLIB:oldnames", "@" + objs_list, res_file]
    link_cmd += [
        "kernel32.lib", "user32.lib", "gdi32.lib", "winspool.lib", "comdlg32.lib",
        "advapi32.lib", "shell32.lib", "ole32.lib", "oleaut32.lib", "uuid.lib",
        "odbc32.lib", "odbccp32.lib", "winmm.lib", "ws2_32.lib",
    ]
    lr = subprocess.run(link_cmd, cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                        text=True, errors="replace")
    if lr.returncode != 0 or not os.path.exists(output):
        print(lr.stdout)
        sys.exit("error: lld-link failed")
    sha = hashlib.sha256(open(output, "rb").read()).hexdigest()
    print(f"linked: {output}")
    print(f"size: {os.path.getsize(output)} bytes  sha256: {sha}")


def main():
    repo = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--xwin", default=os.environ.get("XWIN_DIR", "/tmp/opencode/xwin"),
                    help="xwin output directory (default: $XWIN_DIR or /tmp/opencode/xwin)")
    ap.add_argument("--clang-include", default=os.environ.get("CLANG_INCLUDE", ""),
                    help="clang resource include directory (default: `clang -print-resource-dir`/include)")
    ap.add_argument("--build-dir", default="/tmp/opencode/build_clang_xwin",
                    help="directory for intermediate objects/logs")
    ap.add_argument("--output", default=os.path.join(repo, "build", "PlantsVsZombies_clang_x86.exe"),
                    help="output exe path")
    ap.add_argument("--jobs", type=int, default=min(16, os.cpu_count() or 4))
    args = ap.parse_args()
    compile_and_link(args)


if __name__ == "__main__":
    main()
