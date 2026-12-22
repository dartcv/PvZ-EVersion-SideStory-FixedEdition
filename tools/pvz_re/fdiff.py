import pefile, struct, json, bisect, sys, re, capstone
A=open('/tmp/opencode/pvz_cn/PlantsVsZombies.exe','rb').read()
B=open('/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe','rb').read()
pe=pefile.PE('/tmp/opencode/pvz_cn/PlantsVsZombies.exe'); base=0x400000
funcmap={int(k,16):v for k,v in json.load(open('/tmp/opencode/pvz/funcmap.json')).items()}
fk=sorted(funcmap)
def off(va): return pe.get_offset_from_rva(va-base)
def sym(va):
    i=bisect.bisect_right(fk,va)-1
    if i>=0 and va-fk[i]<0x3000: return funcmap[fk[i]][0], va-fk[i], fk[i]
    return None
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def disbuf(buf, va, n=8):
    o=off(va); out=[]
    for i in list(md.disasm(buf[o:o+64], va))[:n]:
        out.append(f"{i.address:08X}: {i.bytes.hex():<20} {i.mnemonic} {i.op_str}")
    return out
diffs=json.load(open('/tmp/opencode/pvz/code_diffs.json'))
# filter real code (remove header VAs < 0x401000) and slack
diffs=[d for d in diffs if d[0]>=0x401000]
def show_func(pat):
    for d in diffs:
        if pat.lower() in d[3].lower() or (d[3].startswith('sub_') and pat.lower() in d[3].lower()):
            va,s,e,n,fo,file,line,kind,old,new=d
            print(f"\n### {va:08X} {n}+0x{fo:x} ({file}:{line}) [{kind}] old={old} new={new}")
            # show base disasm starting from instruction before diff (approx 12 bytes before)
            start=va-12
            print("  BASE:")
            for l in disbuf(A,start,7): print("   ",l)
            print("  MOD:")
            for l in disbuf(B,start,7): print("   ",l)
if __name__=='__main__':
    show_func(sys.argv[1])
