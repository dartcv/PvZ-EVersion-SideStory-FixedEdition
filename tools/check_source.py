#!/usr/bin/env python3
"""Crude sanity checker for reconstructed C++ files (brace/paren/bracket balance, markers)."""
import os, re, sys

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'src')

def strip_cpp(src):
    # remove // comments, /* */ comments, string and char literals (keep newlines)
    out = []
    i = 0; n = len(src)
    while i < n:
        c = src[i]
        if c == '/' and i + 1 < n and src[i+1] == '/':
            j = src.find('\n', i)
            if j < 0: j = n
            out.append(' ' * (j - i)); i = j
        elif c == '/' and i + 1 < n and src[i+1] == '*':
            j = src.find('*/', i + 2)
            if j < 0: j = n - 2
            seg = src[i:j+2]
            out.append(''.join('\n' if ch == '\n' else ' ' for ch in seg)); i = j + 2
        elif c in ('"', "'"):
            q = c; j = i + 1
            while j < n:
                if src[j] == '\\': j += 2; continue
                if src[j] == q: break
                j += 1
            seg = src[i:j+1]
            out.append(''.join('\n' if ch == '\n' else ' ' for ch in seg)); i = j + 1
        else:
            out.append(c); i += 1
    return ''.join(out)

def check(path):
    src = open(path, encoding='utf-8', errors='replace').read()
    s = strip_cpp(src)
    problems = []
    for a, b in [('{', '}'), ('(', ')'), ('[', ']')]:
        if s.count(a) != s.count(b):
            problems.append(f"{a}{b} mismatch: {s.count(a)} vs {s.count(b)}")
    # negative depth check
    for a, b in [('{', '}'), ('(', ')'), ('[', ']')]:
        d = 0; line = 1
        for ch in s:
            if ch == '\n': line += 1
            elif ch == a: d += 1
            elif ch == b:
                d -= 1
                if d < 0:
                    problems.append(f"{b} underflow at line {line}"); break
    return problems

def main():
    # Optional baseline tree for "changed files vs vanilla-recon" reporting.
    # Pass it as argv[1] or set VANILLA_RECON_DIR. When absent (e.g. on a fresh
    # GitHub checkout without the upstream tree), check every source file.
    orig = os.environ.get('VANILLA_RECON_DIR')
    if len(sys.argv) > 1:
        orig = sys.argv[1]
    if not orig:
        orig = '/tmp/opencode/ref/vanilla-recon'
    has_baseline = os.path.isdir(orig)
    if not has_baseline:
        print("baseline tree not found (%s); checking all source files" % orig)
    changed = []
    for dp, dn, fn in os.walk(ROOT):
        if '.git' in dp: continue
        rel_dir = os.path.relpath(dp, ROOT).replace(os.sep, '/')
        if not has_baseline and (
            rel_dir.startswith('dx8sdk') or rel_dir.startswith('PopcapDocs') or
            rel_dir.startswith('ImageLib') or rel_dir.startswith('Debug/src')):
            continue
        for f in fn:
            if not f.endswith(('.cpp', '.h', '.hpp', '.c')): continue
            p = os.path.join(dp, f)
            rel = os.path.relpath(p, ROOT)
            o = os.path.join(orig, rel)
            if (not has_baseline) or (not os.path.exists(o)) or open(p, 'rb').read() != open(o, 'rb').read():
                changed.append(rel)
    print("changed source files:", len(changed))
    bad = 0
    for rel in sorted(changed):
        p = os.path.join(ROOT, rel)
        probs = check(p)
        if probs:
            bad += 1
            print("!!", rel, "->", "; ".join(probs))
        elif has_baseline:
            txt = open(p, encoding='utf-8', errors='replace').read()
            print("ok", rel, "markers:", txt.count('--EAGRACE_1.9.7'))
    print("files with problems:", bad)
    if bad:
        sys.exit(1)

if __name__ == '__main__':
    main()
