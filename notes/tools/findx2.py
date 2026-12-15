import sys, re
sys.path.insert(0,'/vol1/1000/project/ae5-firmware/.agents/worktrees/dsh-24cd7799-e7b8/notes/tools')
from mcu2 import M, v2o
m=M(sys.argv[1])
pat=re.compile(rb'fault_list\.[a-z0-9_]+')
vas=[]
for mo in pat.finditer(m.data):
    off=mo.start()
    for vaddr,o,filesz,memsz in m.segs:
        if o<=off<o+filesz:
            vas.append(vaddr+(off-o)); break
print('strings', len(vas), 'first', hex(vas[0]), 'last', hex(vas[-1]))
# contiguous?
print('gaps', [hex(vas[i+1]-vas[i]) for i in range(len(vas)-1)][:12])
hits={}
for i in range(0, len(m.data)-4, 2):
    v=int.from_bytes(m.data[i:i+4],'little')
    if v in vas: hits.setdefault(v,[]).append(i)
print('referenced', len(hits))
for v,offs in list(hits.items())[:10]:
    print('  ', hex(v), m.rdstr(v), [hex(x) for x in offs[:4]])
