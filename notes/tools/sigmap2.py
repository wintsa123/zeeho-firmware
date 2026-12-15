#!/usr/bin/env python3
# For a function range, list every call to the two emit helpers with best-effort arg resolution:
#   r1 = byte offset (imm), r2 = ldrb.w [rBase,#disp], r3 = GOT symbol (signal name), stack args.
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

def relocs(path):
    out = subprocess.check_output(['readelf','-rW',path], text=True)
    d={}
    for line in out.splitlines():
        m = re.match(r'([0-9a-f]{6,16})\s+([0-9a-f]{6,16})\s+(\S+)\s+([0-9a-f]*)\s*(.*)$', line.strip())
        if m:
            off=int(m.group(1),16); sym=(m.group(5) or '').strip()
            d[off]=sym
    return d

def main():
    path=sys.argv[1]; va=int(sys.argv[2],16); n=int(sys.argv[3],16)
    emits=set(int(x,16) for x in (sys.argv[4] if len(sys.argv)>4 else '0x1d84c,0x1e73c').split(','))
    data=open(path,'rb').read(); segs=phdrs(path); ro=relocs(path)
    md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); md.detail=True
    off=v2o(segs,va)
    insns=list(md.disasm(data[off:off+n], va))
    def lit(ins):
        base=(ins.address+4)&~3
        d=ins.operands[1].mem.disp if ins.operands and len(ins.operands)>1 and ins.operands[1].type==ARM_OP_MEM else None
        if d is None: return None
        lo=v2o(segs, base+d)
        if lo is None or lo+4>len(data): return None
        return int.from_bytes(data[lo:lo+4],'little')
    # find GOT base register: ldr rX,[pc,#imm] ; add rX, pc
    gotbase={}
    for i,ins in enumerate(insns):
        if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_MEM and ins.operands[1].mem.base==ARM_REG_PC:
            v=lit(ins)
            if i+1<len(insns) and insns[i+1].mnemonic.startswith('add') and 'pc' in insns[i+1].op_str and insns[i+1].operands[0].type==ARM_OP_REG and ins.reg_name(insns[i+1].operands[0].reg)==ins.reg_name(ins.operands[0].reg):
                gotbase[ins.reg_name(ins.operands[0].reg)]=v+((insns[i+1].address+4)&~3)
    print('# GOT base regs:', {k:hex(v) for k,v in gotbase.items()})
    for idx,ins in enumerate(insns):
        if not ins.mnemonic.startswith('bl'): continue
        try: tgt=int(ins.op_str.split('#')[1],16)
        except Exception: continue
        if tgt not in emits: continue
        # backward scan window
        s=max(0,idx-40)
        imm={}   # reg -> immediate from ldr-pc literal (candidate GOT offset)
        absv={}  # reg -> absolute value (pc-relative string/data)
        bytesrc=[]
        got=[]
        for j in range(s, idx):
            pi=insns[j]
            if pi.id==ARM_INS_LDR and pi.operands and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM and pi.operands[1].mem.base==ARM_REG_PC:
                v=lit(pi)
                if v is None: continue
                r=pi.reg_name(pi.operands[0].reg)
                if j+1<len(insns) and insns[j+1].mnemonic.startswith('add') and 'pc' in insns[j+1].op_str and insns[j+1].operands[0].type==ARM_OP_REG and insns[j+1].reg_name(insns[j+1].operands[0].reg)==r:
                    absv[r]=v+((insns[j+1].address+4)&~3)
                else:
                    imm[r]=v
            if pi.id==ARM_INS_LDR and pi.operands and len(pi.operands)>=2 and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM:
                mem=pi.operands[1].mem
                basereg=pi.reg_name(mem.base) if mem.base else ''
                if basereg in gotbase:
                    if mem.index and pi.reg_name(mem.index) in imm:
                        ga=gotbase[basereg]+imm[pi.reg_name(mem.index)]
                        fo=v2o(segs,ga)
                        got.append((pi.address, hex(ga), ro.get(fo,'?') if fo is not None else '?'))
                    elif mem.disp:
                        ga=gotbase[basereg]+mem.disp
                        fo=v2o(segs,ga)
                        got.append((pi.address, hex(ga), ro.get(fo,'?') if fo is not None else '?'))
            if pi.mnemonic.startswith('ldrb') and pi.operands and len(pi.operands)>=2 and pi.operands[1].type==ARM_OP_MEM:
                mem=pi.operands[1].mem
                base=pi.reg_name(mem.base) if mem.base else ''
                bytesrc.append((pi.address, base, mem.disp))
            if pi.mnemonic.startswith('mov') and len(pi.operands)==2 and pi.operands[1].type==ARM_OP_IMM and pi.operands[0].type==ARM_OP_REG:
                pass
        strs=[(a,hex(v)) for r,v in absv.items()]
        print('%08x -> 0x%x' % (ins.address, tgt))
        print('    imm/regs:', {k:hex(v) for k,v in imm.items()})
        print('    abs:', strs)
        print('    got:', got)
        print('    ldrb:', bytesrc[-3:])

main()
