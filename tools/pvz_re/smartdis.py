import pefile, capstone, json, bisect, struct, re, sys
PATH = "/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe"
pe = pefile.PE(PATH)
data = open(PATH,'rb').read()
base = pe.OPTIONAL_HEADER.ImageBase
funcmap = {int(k,16): v for k,v in json.load(open('/tmp/opencode/pvz/funcmap.json')).items()}
fk = sorted(funcmap)
def sym(va):
    i = bisect.bisect_right(fk, va)-1
    if i>=0 and va - fk[i] < 0x6000:
        n = funcmap[fk[i]][0]
        return n if va==fk[i] else f"{n}+0x{va-fk[i]:x}"
    return None
def getstr(va):
    try:
        rva = va - base
        off = pe.get_offset_from_rva(rva)
    except Exception: return None
    blob = data[off:off+120]
    if b'\0' not in blob: return None
    s = blob.split(b'\0')[0]
    if len(s) < 3: return None
    if all(32 <= c < 127 or c in (9,10,13) for c in s):
        return s.decode('ascii')
    try:
        s2 = blob.split(b'\0')[0].decode('gbk')
        if all(c.isprintable() or c in '\r\n\t' for c in s2): return s2
    except Exception: pass
    return None
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True
def annotate(ins):
    notes=[]
    # call/jmp targets
    if ins.mnemonic in ('call','jmp') and ins.operands and ins.operands[0].type == capstone.x86.X86_OP_IMM:
        t = ins.operands[0].imm & 0xffffffff
        s = sym(t)
        if s: notes.append(s)
        elif not (0x794000 <= t < 0x7e4000 or 0x401000 <= t < 0x651100): notes.append(f"target_{t:08X}")
    # memory absolute operands
    for op in ins.operands:
        if op.type == capstone.x86.X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0:
            a = op.mem.disp & 0xffffffff
            st = getstr(a)
            if st: notes.append(f'str"{st[:60]}"')
        elif op.type == capstone.x86.X86_OP_IMM:
            v = op.imm & 0xffffffff
            if 0x660000 <= v < 0x6b0000:
                st = getstr(v)
                if st and len(st)>=4: notes.append(f'str"{st[:50]}"')
    return (" ; " + " | ".join(notes)) if notes else ""
def disrange(va, endva, out=print):
    rva = va - base
    off = pe.get_offset_from_rva(rva)
    code = data[off:off+(endva-va)]
    for ins in md.disasm(code, va):
        out(f"{ins.address:08X}: {ins.bytes.hex():<22} {ins.mnemonic} {ins.op_str}{annotate(ins)}")
if __name__ == '__main__':
    va=int(sys.argv[1],16); end=int(sys.argv[2],16)
    disrange(va,end)
