import pefile, struct, json
A=open('/tmp/opencode/pvz_cn/PlantsVsZombies.exe','rb').read()
B=open('/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe','rb').read()
pe=pefile.PE('/tmp/opencode/pvz_cn/PlantsVsZombies.exe'); base=0x400000
def off(va): return pe.get_offset_from_rva(va-base)
def rd(buf, va, n): o=off(va); return buf[o:o+n]
def cstr(buf, va):
    o=off(va); e=buf.index(b'\0',o); return buf[o:e].decode('latin1','replace')
# names lists
seed_names="PEASHOOTER SUNFLOWER CHERRYBOMB WALLNUT POTATOMINE SNOWPEA CHOMPER REPEATER PUFFSHROOM SUNSHROOM FUMESHROOM GRAVEBUSTER HYPNO SHROOM SCAREDYSHROOM ICESHROOM DOOMSHROOM LILYPAD SQUASH THREEPEATER TANGLEKELP JALAPENO SPIKEWEED TORCHWOOD TALLNUT SEASHROOM PLANTERN CACTUS BLOVER SPLITPEA STARFRUIT PUMPKINSHELL MAGNETSHROOM CABBAGEPULT FLOWERPOT KERNELPULT COFFEEBEAN GARLIC UMBRELLA MARIGOLD MELONPULT GATLINGPEA TWINSUNFLOWER GLOOMSHROOM CATTAIL WINTERMELON GOLDMAGNET SPIKEROCK COBCANNON IMITATER EXPLODEONUT GIANTWALLNUT SPROUT LEFTPEATER".split()
zombie_names="NORMAL FLAG CONEHEAD POLEVAULTER PAIL NEWSPAPER SCREENDOOR FOOTBALL DANCER BACKUPDANCER DUCKYTUBE SNORKEL ZAMBONI BOBSLED DOLPHINRIDER JACKINTHEBOX BALLOON DIGGER POGO YETI BUNGEE LADDER CATAPULT GARGANTUAR IMP BOSS PEAHEAD WALLNUTHEAD JALAPENOHEAD GATLINGHEAD SQUASHHEAD TALLNUTHEAD REDEYEGARGANTUAR".split()
proj_names="PEA SNOWPEA CABBAGE MELON PUFF WINTERMELON FIREBALL STAR SPIKE BASKETBALL KERNEL COBBIG BUTTER ZOMBIEPEA".split()
print("===== ZOMBIE DEFS (0x69DA80) =====")
for i,name in enumerate(zombie_names):
    va=0x69DA80+i*0x1c
    a=struct.unpack('<7I', rd(A,va,28)); b=struct.unpack('<7I', rd(B,va,28))
    if a!=b:
        fields=['type','reanim','value','startLvl','firstWave','pickWeight','namePtr']
        ch=[f"{fields[j]}:{a[j]}->{b[j]}" for j in range(7) if a[j]!=b[j]]
        print(f"{i:2d} {name:16s} " + ", ".join(ch))
print("===== PROJECTILE DEFS (0x69F1C0) =====")
for i,name in enumerate(proj_names):
    va=0x69F1C0+i*12
    a=struct.unpack('<3I', rd(A,va,12)); b=struct.unpack('<3I', rd(B,va,12))
    if a!=b:
        fields=['type','imgrow','dmg']
        ch=[f"{fields[j]}:{a[j]}->{b[j]}" for j in range(3) if a[j]!=b[j]]
        print(f"{i:2d} {name:16s} " + ", ".join(ch))
print("===== PLANT DEFS (0x69F2B0) =====")
for i in range(53):
    va=0x69F2B0+i*36
    a=struct.unpack('<8II', rd(A,va,36)); b=struct.unpack('<8II', rd(B,va,36))
    if a!=b:
        fields=['type','img','reanim','packetIdx','cost','refresh','subclass','launchRate','namePtr']
        ch=[f"{fields[j]}:{a[j]}->{b[j]}" for j in range(9) if a[j]!=b[j]]
        print(f"{i:2d} {seed_names[i] if i<len(seed_names) else '?':16s} " + ", ".join(ch))
