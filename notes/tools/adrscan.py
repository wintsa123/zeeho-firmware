import sys, re
sys.path.insert(0,'/vol1/1000/project/ae5-firmware/.agents/worktrees/dsh-24cd7799-e7b8/notes/tools')
from mcu2 import M, v2o
from capstone import *
from capstone.arm import *
m=M(sys.argv[1])
target=sys.argv[2]
pat=re.compile(target.encode())
want=set()
for mo in pat.finditer(m.data):
    off=mo.start()
    for vaddr,o,filesz,memsz in m.segs:
        if o<=off<o+filesz: want.add(vaddr+(off-o)); break
print('want', len(want), sorted(hex(w) for w in want)[:5])
text_end=m.segs[0][2]
md=m.md
hits=[]
insns=list(md.disasm(m.data[0:text_end], 0))
for i,ins in enumerate(insns):
    if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_MEM and ins.operands[1].mem.base==ARM_REG_PC:
        base=(ins.address+4)&~3
        lo=v2o(m.segs, base+ins.operands[1].mem.disp)
        if lo is None: continue
        lit=int.from_bytes(m.data[lo:lo+4],'little')
        r=ins.reg_name(ins.operands[0].reg)
        for j in range(i+1, min(len(insns), i+4)):
            nx=insns[j]
            if nx.mnemonic.startswith('add') and nx.operands and nx.operands[0].type==ARM_OP_REG and nx.reg_name(nx.operands[0].reg)==r and 'pc' in nx.op_str:
                a=lit+((nx.address+4)&~3)
                if a in want: hits.append((a, nx.address))
                break
            if nx.mnemonic.startswith('ldr') or nx.mnemonic.startswith('str') or nx.mnemonic.startswith('bl'): break
print('hits', len(hits))
hitaddrs=sorted(set(x[1] for x in hits))
for a in hitaddrs[:60]:
    print('  code@', hex(a - 0x10000) if False else hex(a))
