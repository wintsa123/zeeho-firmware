#!/usr/bin/env python3
# Dump call sites of checkUint8AndEmitSignalInt(WithBit) inside a function, with resolved
# pc-relative literals and GOT relocation symbol names.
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
        m = re.match(r'([0-9a-f]{8,16})\s+([0-9a-f]{8,16})\s+(\S+)\s+([0-9a-f]+)\s+(\S+)', line)
        if m:
            off=int(m.group(1),16); t=m.group(3); sym=m.group(5)
            d[off]=sym
    return d

def main():
    path=sys.argv[1]; va=int(sys.argv[2],16); n=int(sys.argv[3],16)
    filt=sys.argv[4] if len(sys.argv)>4 else '0x1e73c,0x1d84c'
    targets=set(int(x,16) for x in filt.split(','))
    data=open(path,'rb').read(); segs=phdrs(path); ro=relocs(path)
    md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); md.detail=True
    off=v2o(segs,va)
    insns=list(md.disasm(data[off:off+n], va))
    def litval(a_ins):
        b=(a_ins.address+4)&~3
        lv=v2o(segs,b)
        if lv is None: return None
        try: return int.from_bytes(data[lv:lv+4],'little')
        except Exception: return None
    # simulate minimal register constants
    regs={}   # name -> ('const', v) or ('abs', v)
    for i,ins in enumerate(insns):
        if ins.mnemonic.startswith('bl') and '#' in ins.op_str:
            try: tgt=int(ins.op_str.split('#')[1],16)
            except Exception: tgt=None
            if tgt in targets:
                print('---- call %s @ %08x ----' % (hex(tgt), ins.address))
                for j in range(max(0,i-26), i):
                    pi=insns[j]
                    extra=''
                    if pi.mnemonic.startswith('ldr') and '[pc,' in pi.op_str:
                        v=litval(pi)
                        if v is not None: extra='  ; lit=0x%08x' % v
                    if pi.id==ARM_INS_LDR and len(pi.operands)>=2 and pi.operands[1].type==ARM_OP_MEM:
                        base=pi.reg_name(pi.operands[1].mem.base) if pi.operands[1].mem.base else ''
                        idx=pi.operands[1].mem.index
                        disp=pi.operands[1].mem.disp
                        rn=pi.reg_name(pi.operands[0].reg) if pi.operands[0].type==ARM_OP_REG else '?'
                        if base=='r7' and idx!=0:
                            iv=regs.get(pi.reg_name(idx),('const',0))[1]
                            ga=regs.get('r7',('const',0))[1]+iv
                            extra+='  ; GOT[0x%x]=%s' % (ga, ro.get(ga,'?'))
                        elif base=='r7' and disp:
                            ga=regs.get('r7',('const',0))[1]+disp
                            extra+='  ; GOT[0x%x]=%s' % (ga, ro.get(ga,'?'))
                        if rn=='r7' and base=='pc':
                            lv=litval(pi)
                            if lv is not None: regs['r7']=('const', lv)
                    print('   %08x  %-8s %-28s%s' % (pi.address, pi.mnemonic, pi.op_str, extra))
                print('   %08x  %-8s %s' % (ins.address, ins.mnemonic, ins.op_str))
        # track literals
        if ins.id==ARM_INS_LDR and '[pc,' in ins.op_str:
            v=litval(ins)
            if v is not None and ins.operands and ins.operands[0].type==ARM_OP_REG:
                regs[ins.reg_name(ins.operands[0].reg)]=('const', v)
        elif ins.mnemonic=='add' and len(ins.operands)>=3 and ins.reg_name(ins.operands[1].reg)=='pc' if False else False:
            pass
        elif ins.mnemonic.startswith('add') and 'pc' in ins.op_str and ins.operands and ins.operands[0].type==ARM_OP_REG:
            d=ins.reg_name(ins.operands[0].reg)
            if d in regs:
                regs[d]=('abs', regs[d][1] + ((ins.address+4)&~3))
        elif ins.mnemonic.startswith('add') and ins.operands and ins.operands[0].type==ARM_OP_REG and len(ins.operands)>=3 and ins.operands[2].type==ARM_OP_IMM:
            d=ins.reg_name(ins.operands[0].reg)
            if d in regs: regs[d]=('abs', regs[d][1]+ins.operands[2].imm)
    print('r7 final =', regs.get('r7'))

main()
