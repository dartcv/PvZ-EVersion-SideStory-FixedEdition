import json,re,bisect,sys
text=open('/tmp/opencode/pvz/pvz_decomp.c').read()
parts=re.split(r'^// ===== FUNC (\w+) (\S+) =====\n', text, flags=re.M)
dec={int(parts[i],16):(parts[i+1],parts[i+2]) for i in range(1,len(parts),3)}
pk=sorted(dec)
diffs=json.load(open('/tmp/opencode/pvz/diffs.json'))
fd=open('/tmp/opencode/pvz/function_diffs.txt').read()
blocks=fd.split('\n====================================================================================================\n')
def find_block(pat):
    for b in blocks:
        first=b.strip().splitlines()[0] if b.strip() else ''
        if pat.lower() in first.lower(): return b.strip()
    return None
def show(pat, depth=1, maxlines=250):
    b=find_block(pat)
    if not b: print("NO BLOCK for",pat); return
    print(b)
    # collect PVZ targets from block
    targets=set()
    for m in re.finditer(r'target=([0-9A-F]{8})', b): targets.add(int(m.group(1),16))
    for m in re.finditer(r'0x(00651[0-9A-Fa-f]{3})', b): targets.add(int(m.group(1),16))
    # also targets from diffs rows whose func matches
    for region in ('real','slack'):
        for r in diffs[region]:
            if pat.lower() in r['func'].lower() and r.get('target'): targets.add(r['target'])
    seen=set()
    def dump(fe, ind=''):
        if fe in seen: return
        seen.add(fe)
        # nearest pvz entry
        i=bisect.bisect_right(pk,fe)-1
        if i<0: return
        name,body=dec[pk[i]]
        if fe!=pk[i]: return
        lines=body.splitlines()
        print(f"\n{ind}>>> {fe:08X} {name} ({len(lines)} lines)")
        print('\n'.join(lines[:maxlines]))
        if len(lines)>maxlines: print(f"{ind}... [{len(lines)-maxlines} more lines]")
    for t in sorted(targets):
        if 0x794000<=t<0x7e4000: dump(t)
if __name__=='__main__':
    show(sys.argv[1], maxlines=int(sys.argv[2]) if len(sys.argv)>2 else 250)
