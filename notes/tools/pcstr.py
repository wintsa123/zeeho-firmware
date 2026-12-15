#!/usr/bin/env python3
# Resolve pc-relative string literals in a function: pattern ldr rN,[pc,#imm] ; add rN, pc
import sys, re, subprocess
from capstone import *
from capstone.arm import *

def phdrs(path):
    out = subprocess.check_output(['readelf','-lW',path], text=True)
    segs=[]
    for line in out.splitlines():
        m = re.match(r'\s*LOAD\s+(0x[0-9a-f]+)\s+(0x[0-9a-f]+)\s+0x[0-9a-f]+\s+(0x[0-9a-f]+)\s+(0x[0-9a-f]+)', line)
        if m:
            off,vaddr,filesz,memsz = (int(m.group(i),16) for i in (1,2,3,4))
            segs.append((vaddr,off,filesz,memsz))
    return segs

def v2o(segs, va):
    for vaddr,off,filesz,memsz in segs:
        if vaddr <= va < vaddr+memsz:
            return off + (va - vaddr)
    return None

def cstr(data, segs, va, maxlen=120):
    o=v2o(segs,va)
    if o is None: return None
    end=o
    while end<len(data) and data[end]!=0 and end-o<maxlen: end+=1
    try: s=data[o:end].decode('utf-8')
    except Exception: return None
    if not s or any(ord(c)<9 for c in s): return None
    return s

def main():
    path=sys.argv[1]; va=int(sys.argv[2],16); n=int(sys.argv[3],16)
    data=open(path,'rb').read(); segs=phdrs(path)
    md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); md.detail=True
    off=v2o(segs,va)
    insns=list(md.disasm(data[off:off+n], va))
    pend={}   # reg -> literal value loaded from pc
    calls=0
    for ins in insns:
        ok=False
        if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG:
            op=ins.operands[1]
            if op.type==ARM_OP_MEM and op.mem.base==ARM_REG_PC:
                base=(ins.address+4)&~3
                disp=op.mem.disp
                if ins.mnemonic=='ldr.w':
                    pass
                lo=v2o(segs, base+disp)
                if lo is not None:
                    val=int.from_bytes(data[lo:lo+4],'little')
                    pend[ins.reg_name(ins.operands[0].reg)]=val
                    ok=True
        if not ok and ins.mnemonic.startswith('add') and ins.operands and ins.operands[0].type==ARM_OP_REG:
            d=ins.reg_name(ins.operands[0].reg)
            if d in pend:
                tgt=pend.pop(d)
                base=(ins.address+4)&~3
                s=cstr(data,segs,tgt+base)
                if s:
                    print('%08x  str  @ %08x  %r' % (ins.address, tgt+base, s))
    print('---')

main()
