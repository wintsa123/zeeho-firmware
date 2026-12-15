import sys
sys.path.insert(0,'/vol1/1000/project/ae5-firmware/.agents/worktrees/dsh-24cd7799-e7b8/notes/tools')
from mcu2 import M, v2o
m=M(sys.argv[1]); va=int(sys.argv[2],16); n=int(sys.argv[3],16)
insns=m.dis(va,n)
gb=m.gotbase_of(insns)
print('gotbase', hex(gb) if gb else None)
consts={}
for i,ins in enumerate(insns):
    lbl=''
    if ins.id==1 and ins.operands and ins.operands[0].type==1 and ins.operands[1].type==3 and ins.operands[1].mem.base==15:
        v=m.lit(ins); lbl=' ; lit=0x%x' % v
    if ins.mnemonic.startswith('ldr') and ins.operands and len(ins.operands)>1 and ins.operands[1].type==3:
        mem=ins.operands[1].mem; br=ins.reg_name(mem.base) if mem.base else ''
        if br=='r7':
            if mem.index:
                ir=ins.reg_name(mem.index); v=consts.get(ir)
                lbl+=' ; GOT[%s] slot=0x%x rel=%s' % (ir, gb+(v or 0), m.reloc.get(gb+(v or 0)))
            elif mem.disp:
                lbl+=' ; GOT slot=0x%x rel=%s' % (gb+mem.disp, m.reloc.get(gb+mem.disp))
    if ins.mnemonic in ('movs','mov','mov.w') and len(ins.operands)==2 and ins.operands[0].type==1 and ins.operands[1].type==2:
        consts[ins.reg_name(ins.operands[0].reg)]=ins.operands[1].imm; lbl+=' ; const=%s' % hex(ins.operands[1].imm)
    if ins.mnemonic.startswith('add') and len(ins.operands)==3 and ins.operands[0].type==1 and ins.operands[1].type==1 and ins.operands[2].type==2:
        b=ins.reg_name(ins.operands[1].reg)
        if b in consts: consts[ins.reg_name(ins.operands[0].reg)]=consts[b]+ins.operands[2].imm
    print('%08x  %-8s %-30s%s' % (ins.address, ins.mnemonic, ins.op_str, lbl))
