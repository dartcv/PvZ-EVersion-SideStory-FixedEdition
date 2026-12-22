#!/usr/bin/env python3
"""Apply simple byte patches to a PE file.

Usage:
    python patch_exe.py input.exe output.exe patch1.hexpatch [patch2.hexpatch ...]

A .hexpatch file is a text file with one edit per line, '#' comments allowed:
    <file_offset_hex> <new_bytes_hex>
e.g.
    0x533d3a 8b5618
Offsets are absolute file offsets (use RVA + 0x400 for .text addresses <= 0x652000 in this exe,
or set the section mapping yourself).
"""
import sys

def apply_patch(data: bytearray, lines):
    for ln in lines:
        ln = ln.split('#', 1)[0].strip()
        if not ln:
            continue
        parts = ln.split()
        off = int(parts[0], 16)
        bs = bytes.fromhex(''.join(parts[1:]))
        data[off:off + len(bs)] = bs

def main():
    if len(sys.argv) < 4:
        print(__doc__); sys.exit(1)
    inp, outp, patches = sys.argv[1], sys.argv[2], sys.argv[3:]
    data = bytearray(open(inp, 'rb').read())
    for p in patches:
        apply_patch(data, open(p).read().splitlines())
    open(outp, 'wb').write(data)
    print('wrote', outp, len(data), 'bytes; applied', len(patches), 'patch file(s)')

if __name__ == '__main__':
    main()
