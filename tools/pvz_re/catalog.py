import re, json, bisect, struct
from collections import defaultdict, OrderedDict
funcmap={int(k,16):v for k,v in json.load(open('/tmp/opencode/pvz/funcmap.json')).items()}
fk=sorted(funcmap)
def sym(va):
    i=bisect.bisect_right(fk,va)-1
    if i>=0 and va-fk[i]<0x3000: return funcmap[fk[i]][0]+(f"+0x{va-fk[i]:x}" if va>fk[i] else "")
    return None
# load pvz instructions
funcs=OrderedDict()
calltargets=defaultdict(set)
for line in open('/tmp/opencode/pvz/insns_pvz.tsv'):
    p=line.rstrip('\n').split('\t')
    if len(p)<6: continue
    a=int(p[0],16); fkey=p[1]; ln=int(p[2]); bs=p[3]; mn=p[4]; txt=p[5]
    funcs.setdefault(fkey,[]).append((a,ln,bs,mn,txt))
# decomp bodies
txt=open('/tmp/opencode/pvz/pvz_decomp.c').read()
parts=re.split(r'^// ===== FUNC (\w+) (\S+) =====\n', txt, flags=re.M)
dec={}
for i in range(1,len(parts),3): dec[int(parts[i],16)]=(parts[i+1],parts[i+2])
# hooks by pvz target
hooks=json.load(open('/tmp/opencode/pvz/hooks.json'))
hooks_pvz=defaultdict(list)
for va,kind,tgt,n,off,file,line,pn,poff in hooks:
    hooks_pvz[tgt].append((va,kind,n,off))
# also jmp/call from slack and edits going into PVZ: use diffs.json
diffs=json.load(open('/tmp/opencode/pvz/diffs.json'))
for region in ('real','slack'):
    for r in diffs[region]:
        if r.get('target') and 0x794000<=r['target']<0x7e4000:
            hooks_pvz[r['target']].append((r['va'],r['kind'],r['func'],r['foff']))
# map target to containing pvz func entry (nearest <=)
pentries=sorted(dec)
out=[]
for fe in pentries:
    name,body=dec[fe]
    ins=funcs.get(f"{fe:08X}:{name}",[])
    calls=OrderedDict(); jumps=OrderedDict(); strs=[]
    for a,ln,bs,mn,t in ins:
        if mn=='CALL':
            m=re.search(r'0x([0-9a-fA-F]+)',t)
            if m:
                tgt=int(m.group(1),16); s=sym(tgt)
                if not s and 0x794000<=tgt<0x7e4000:
                    # nearest pvz entry
                    i=bisect.bisect_right(pentries,tgt)-1; s=dec[pentries[i]][0]+(f"+0x{tgt-pentries[i]:x}" if tgt>pentries[i] else "")
                calls[tgt]=s or f"sub_{tgt:08X}"
                calltargets[fe].add(tgt)
        elif mn=='JMP':
            m=re.search(r'0x([0-9a-fA-F]+)',t)
            if m:
                tgt=int(m.group(1),16); s=sym(tgt)
                if not s and 0x651000<=tgt<0x652000: s=f"slack_{tgt:08X}"
                jumps[tgt]=s or f"loc_{tgt:08X}"
    # hook origins: direct + nearest for mid targets
    hs=[]
    for tgt,lst in hooks_pvz.items():
        if tgt==fe or (fe<=tgt<fe+0x600 and False): hs+=lst
    out.append(f"\n### {fe:08X} {name} lines={len(body.splitlines())} insns={len(ins)} entries_hooked_direct={len(hs)}")
    for va,kind,n,off in hs: out.append(f"    HOOK {va:08X} {kind} in {n}+0x{off:x}")
    if calls: out.append("    CALLS: " + ", ".join(f"{hex(k)}:{v}" for k,v in calls.items()))
    if jumps: out.append("    JUMPS: " + ", ".join(f"{hex(k)}:{v}" for k,v in jumps.items()))
    # first line of decomp signature
    sig=[l for l in body.splitlines() if l.strip() and not l.strip().startswith(('/*','//','undefined','int ','void ','}'))][:1]
open('/tmp/opencode/pvz/pvz_catalog.txt','w').write('\n'.join(out)+'\n')
print("wrote",len(out),"lines")
