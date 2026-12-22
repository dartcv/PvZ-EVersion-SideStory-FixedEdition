#!/usr/bin/env python3
"""PopCap PvZ main.pak unpack / repack tool (for Eagrace Max 1.9.7 and vanilla PvZ 1.0.0.1051).

Format (after XOR 0xF7 of every byte in the file):
    u32 magic = 0xBAC04AC0
    u32 version = 0
    repeated entries:
        u8  flags        (loop ends when flags & 0x80)
        u8  nameLen
        char name[nameLen]
        i32 size
        FILETIME (8 bytes)
    u32 0x80? (end marker is a single 0x80 flags byte followed by 3 padding bytes? - handled by reader)
    data of all entries, concatenated in order

Usage:
    python pak_tool.py list    main.pak
    python pak_tool.py extract main.pak out_dir
    python pak_tool.py pack    source_dir out.pak [--template main.pak]
"""
import os, struct, sys

MAGIC = 0xBAC04AC0

def xor(data: bytes) -> bytes:
    return bytes(b ^ 0xF7 for b in data)

def parse_pak(path):
    raw = open(path, "rb").read()
    data = xor(raw)
    magic, ver = struct.unpack_from("<II", data, 0)
    if magic != MAGIC:
        raise ValueError("not a PvZ pak (bad magic %08X)" % magic)
    if ver != 0:
        raise ValueError("unsupported pak version %d" % ver)
    pos = 8
    entries = []
    while True:
        flags = data[pos]; pos += 1
        if flags & 0x80:
            break
        nlen = data[pos]; pos += 1
        name = data[pos:pos+nlen].decode("latin1"); pos += nlen
        size = struct.unpack_from("<i", data, pos)[0]; pos += 4
        ft = data[pos:pos+8]; pos += 8
        entries.append({"name": name, "size": size, "flags": flags, "ft": ft})
    # end marker normally is 0x80 followed by 3 alignment bytes (total header padded to 4?)
    header_end = pos
    # data begins at pos (the 3 bytes after 0x80 belong to header padding, they are zero)
    for e in entries:
        e["offset"] = header_end
        header_end += e["size"]
    return data, entries, pos

def cmd_list(pak):
    data, entries, pos = parse_pak(pak)
    print("entries:", len(entries), "data offset: 0x%X" % pos, "total:", len(data))
    for e in entries:
        print("%9d  %s" % (e["size"], e["name"]))

def cmd_extract(pak, outdir):
    data, entries, pos = parse_pak(pak)
    os.makedirs(outdir, exist_ok=True)
    for e in entries:
        rel = e["name"].replace("\\", "/")
        # protect against zip-slip style paths
        rel = os.path.normpath(rel).lstrip("/\\")
        dest = os.path.join(outdir, rel)
        os.makedirs(os.path.dirname(dest) or outdir, exist_ok=True)
        with open(dest, "wb") as f:
            f.write(data[e["offset"]:e["offset"] + e["size"]])
    print("extracted %d files to %s" % (len(entries), outdir))

def cmd_pack(srcdir, outpak, template=None):
    """Repack a directory. If template pak is given, keep its entry order & FILETIMEs;
    otherwise walk srcdir sorted and use a zero FILETIME."""
    entries = []
    if template:
        _, tentries, _ = parse_pak(template)
        for te in tentries:
            rel = te["name"].replace("\\", "/")
            p = os.path.join(srcdir, rel)
            if os.path.exists(p):
                entries.append((te["name"], te["flags"], te["ft"], open(p, "rb").read()))
    else:
        for dp, dn, fn in os.walk(srcdir):
            dn.sort(); fn.sort()
            for f in fn:
                full = os.path.join(dp, f)
                rel = os.path.relpath(full, srcdir).replace("/", "\\")
                entries.append((rel, 0, b"\0" * 8, open(full, "rb").read()))
    hdr = bytearray(struct.pack("<II", MAGIC, 0))
    for name, flags, ft, blob in entries:
        nb = name.encode("latin1")
        hdr += struct.pack("<BB", flags, len(nb)) + nb + struct.pack("<i", len(blob)) + ft
    hdr += b"\x80"
    body = b"".join(e[3] for e in entries)
    open(outpak, "wb").write(xor(bytes(hdr) + body))
    print("wrote %s: %d entries, %d bytes" % (outpak, len(entries), len(hdr) + len(body)))

def main():
    if len(sys.argv) < 3:
        print(__doc__); return
    cmd = sys.argv[1]
    if cmd == "list":
        cmd_list(sys.argv[2])
    elif cmd == "extract":
        cmd_extract(sys.argv[2], sys.argv[3])
    elif cmd == "pack":
        template = None
        if "--template" in sys.argv:
            template = sys.argv[sys.argv.index("--template") + 1]
        cmd_pack(sys.argv[2], sys.argv[3], template)
    else:
        print(__doc__)

if __name__ == "__main__":
    main()
