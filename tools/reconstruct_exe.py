#!/usr/bin/env python3
"""Rebuild the Eagrace Max 1.9.7 (modded) PlantsVsZombies.exe from the vanilla
Chinese PvZ 1.0.0.1051 executable.

Usage:
    python reconstruct_exe.py <vanilla_chinese_PlantsVsZombies.exe> <output.exe>

The base exe must be the Chinese 1.0.0.1051 build with SHA-256:
    6f1729369ac9c5f859e8f3b55fe7d513fbc20b5c54127fd3a1c7e500237fde6f
(the one from the commonly distributed "Plants vs. Zombies Chinese Version" zip,
md5 37b729b4056131722a556e646ac915e9).
"""
import hashlib, json, os, struct, sys, zlib

HERE = os.path.dirname(os.path.abspath(__file__))
PD = os.path.join(HERE, "patchdata")

def p(*a): return os.path.join(PD, *a)

def main():
    if len(sys.argv) != 3:
        print(__doc__); sys.exit(1)
    base_path, out_path = sys.argv[1], sys.argv[2]
    meta = json.load(open(p("patch_meta.json")))
    base = open(base_path, "rb").read()
    h = hashlib.sha256(base).hexdigest()
    if h != meta["base_sha256"]:
        print("ERROR: base exe SHA-256 mismatch.\n got  %s\n want %s" % (h, meta["base_sha256"]))
        sys.exit(2)
    sec_end = meta["section_end"]
    out = bytearray(base[:sec_end])
    blob = zlib.decompress(open(p("patch_runs.bin"), "rb").read())
    pos = 0
    for _ in range(meta["runs"]):
        off, ln = struct.unpack_from("<II", blob, pos); pos += 8
        out[off:off+ln] = blob[pos:pos+ln]; pos += ln
    out += zlib.decompress(open(p("patch_pvzraw.bin"), "rb").read())
    out += zlib.decompress(open(p("patch_tail.bin"), "rb").read())
    h2 = hashlib.sha256(out).hexdigest()
    assert h2 == meta["mod_sha256"], "internal error: rebuilt hash mismatch"
    open(out_path, "wb").write(out)
    print("Wrote %s (%d bytes, sha256 %s)" % (out_path, len(out), h2))

if __name__ == "__main__":
    main()
