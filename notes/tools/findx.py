import sys, re
sys.path.insert(0,'/vol1/1000/project/ae5-firmware/.agents/worktrees/dsh-24cd7799-e7b8/notes/tools')
from mcu2 import M, v2o
m=M(sys.argv[1])
pat=re.compile(rb'fault_list\.[a-z0-9_]+')
addrs=[]
for mo in pat.finditer(m.data):
    addrs.append(mo.start())
print('count', len(addrs))
# map file offset -> vaddr
def o2v(off):
    for vaddr,o,filesz,memsz in m.segs:
        if o<=off<o+filesz: return vaddr+(off-o)
    return None
vas=[o2v(o) for o in addrs]
print('first 10 vas', [hex(v) for v in vas[:10]])
# scan text for literal references to those vas
txt=m.data[:m.segs[0][2]]
hits={}
for i in range(0, len(txt)-4, 4):
    v=int.from_bytes(txt[i:i+4],'little')
    if v in vas:
        hits.setdefault(v,[]).append(i)
print('referenced strings:', len(hits))
for v,offs in list(hits.items())[:20]:
    s=m.rdstr(v)
    print('  ', hex(v), s, 'refs@', [hex(x) for x in offs[:4]])
