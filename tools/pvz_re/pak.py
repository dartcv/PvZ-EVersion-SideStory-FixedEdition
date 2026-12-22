import struct, sys, os, json
def parse_pak(path):
    raw = open(path,'rb').read()
    data = bytes(b ^ 0xF7 for b in raw)
    magic, ver = struct.unpack_from('<II', data, 0)
    assert magic == 0xBAC04AC0, hex(magic)
    assert ver == 0, ver
    pos = 8
    entries=[]
    while True:
        flags = data[pos]; pos += 1
        if flags & 0x80: break
        nlen = data[pos]; pos += 1
        name = data[pos:pos+nlen].decode('latin1'); pos += nlen
        size = struct.unpack_from('<i', data, pos)[0]; pos += 4
        ft = data[pos:pos+8]; pos += 8
        entries.append((name, size, flags, ft))
    dataoff = pos
    out=[]
    for name,size,flags,ft in entries:
        out.append({'name':name,'size':size,'flags':flags,'offset':dataoff,'ft':ft.hex()})
        dataoff += size
    return data, out, dataoff
if __name__ == '__main__':
    path = sys.argv[1]; outdir = sys.argv[2] if len(sys.argv)>2 else None
    data, ents, end = parse_pak(path)
    print("entries", len(ents), "data end", hex(end), "file size", hex(len(data)), "header end", hex(ents[0]['offset']))
    if outdir:
        for e in ents:
            p = os.path.join(outdir, e['name'].replace('\\','/'))
            os.makedirs(os.path.dirname(p), exist_ok=True)
            open(p,'wb').write(data[e['offset']:e['offset']+e['size']])
    json.dump(ents, open('/tmp/opencode/pvz/pak_entries.json','w'), indent=1)
    # print non-image entries
    for e in ents:
        n=e['name']
        if not n.lower().startswith(('images\\','sounds\\','reanim\\')) and not n.lower().endswith(('.png','.jpg','.ogg','.mp3','.wav')):
            print(e['size'], n)
