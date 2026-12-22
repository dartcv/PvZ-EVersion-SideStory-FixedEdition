import pefile, struct, json, bisect, re, sys
sys.path.insert(0,'/tmp/opencode/pvz')
path="/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe"
pe=pefile.PE(path); data=open(path,'rb').read(); base=pe.OPTIONAL_HEADER.ImageBase
funcmap={int(k,16):v for k,v in json.load(open('/tmp/opencode/pvz/funcmap.json')).items()}
fk=sorted(funcmap)
# PVZ function entries from decomp
txt=open('/tmp/opencode/pvz/pvz_decomp.c').read()
pvzfuncs={int(m.group(1),16):m.group(2) for m in re.finditer(r'^// ===== FUNC (\w+) (\S+) =====$', txt, re.M)}
pk=sorted(pvzfuncs)
def sym(va):
    i=bisect.bisect_right(fk,va)-1
    if i>=0:
        f=fk[i]; n=funcmap[f][0]
        # sanity: if gap huge, return ?
        if va-f<0x4000: return n, va-f, funcmap[f][1], funcmap[f][2]
    return f"sub_{va:08X}", 0, "?", 0
def pvzsym(va):
    i=bisect.bisect_right(pk,va)-1
    if i>=0 and va-pk[i]<0x4000: return pvzfuncs[pk[i]], va-pk[i]
    return "?", 0
textsec=[s for s in pe.sections if s.Name.startswith(b'.text')][0]
text=data[textsec.PointerToRawData:textsec.PointerToRawData+textsec.SizeOfRawData]
hits=[]
for i in range(len(text)-5):
    op=text[i]
    if op in (0xe8,0xe9):
        rel=struct.unpack_from('<i',text,i+1)[0]
        va=base+textsec.VirtualAddress+i; tgt=va+5+rel
        if 0x794000<=tgt<0x7e4000:
            hits.append((va,'call' if op==0xe8 else 'jmp',tgt))
rows=[]
for va,kind,tgt in hits:
    n,off,file,line=sym(va)
    pn,poff=pvzsym(tgt)
    rows.append((va,kind,tgt,n,off,file,line,pn,poff))
json.dump(rows,open('/tmp/opencode/pvz/hooks.json','w'),ensure_ascii=False,indent=1)
print("hooks",len(rows))
# group by original function
from collections import OrderedDict
g=OrderedDict()
for r in rows:
    g.setdefault((r[3],r[5],r[6]),[]).append(r)
for (n,file,line),rs in g.items():
    print(f"\n## {n}  ({file}:{line})")
    for va,kind,tgt,_,off,_,_,pn,poff in rs:
        print(f"   {va:08X} (+0x{off:x}) {kind} -> {tgt:08X} [{pn}+0x{poff:x}]")
# pvz target usage
print("\n=== PVZ targets not referenced by E8/E9 hooks (i.e. internal functions) ===")
targets=set(r[7] for r in rows)
print("targets:", len(targets), "pvz funcs:", len(pvzfuncs), "not direct hook targets:", len(set(pvzfuncs.values())-targets))
