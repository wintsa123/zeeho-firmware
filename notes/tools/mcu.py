#!/usr/bin/env python3
# libmcucommodule.so signal-table decoder: resolves emit-helper call sites to
# (byte offset, bitfield/mask, target enum, signal name) tuples.
import sys, re, subprocess, struct
from capstone import *
from capstone.arm import *

def sh(cmd): return subprocess.check_output(cmd, text=True, stderr=subprocess.DEVNULL)

def phdrs(path):
    segs=[]
    for line in sh(['readelf','-lW',path]).splitlines():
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

class MCU:
    def __init__(self, path):
        self.path=path; self.data=open(path,'rb').read(); self.segs=phdrs(path)
        self.md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); self.md.detail=True
        self.syms=self._dynsyms(); self.relocs=self._relocs()
        self._pltcache={}; self._sigtbl={}
    def u32(self, va):
        o=v2o(self.segs,va)
        if o is None or o+4>len(self.data): return None
        return int.from_bytes(self.data[o:o+4],'little')
    def _dynsyms(self):
        d={}
        for line in sh(['readelf','--dyn-syms','-W',self.path]).splitlines():
            m=re.match(r'\s*\d+:\s+([0-9a-f]{8,16})\s+(\d+)\s+\S+\s+\S+\s+\S+\s+(.+?)\s*$', line)
            if not m: continue
            v=int(m.group(1),16); nm=m.group(2)
            if v==0 or nm.startswith('_Z') is False and nm=='' : continue
            d.setdefault(v & ~1, nm)
        return d
    def _relocs(self):
        d={}
        for line in sh(['readelf','-rW',self.path]).splitlines():
            parts=line.split()
            if len(parts)>=3 and re.fullmatch(r'[0-9a-f]{6,16}', parts[0]) and re.fullmatch(r'[0-9a-f]{6,16}', parts[1]):
                d[int(parts[0],16)]=parts[2]
        return d
    def rdstr(self, va, maxlen=200):
        o=v2o(self.segs,va)
        if o is None: return None
        e=o
        while e<len(self.data) and self.data[e]!=0 and e-o<maxlen: e+=1
        try: s=self.data[o:e].decode('utf-8')
        except Exception: return None
        if not s or any(ord(c)<9 for c in s): return None
        return s
    def name_of(self, addend):
        if addend is None: return None
        return self.syms.get(addend & ~1) or self.syms.get(addend)
    def plt_slot(self, stub):
        '''return GOT slot vaddr for the PLT stub at `stub`'''
        w1=self.u32(stub); w2=self.u32(stub+4); w3=self.u32(stub+8)
        if w1 is None or w2 is None or w3 is None: return None
        if (w2 & 0xfffff000) != 0xe28cc000: return None   # add r12, r12, #imm
        imm8=(w2>>0)&0xff; rot=((w2>>8)&0xf)*2
        imm=((imm8>>rot)|(imm8<<(32-rot)))&0xffffffff if rot else imm8
        base=stub+8
        r12=base+0  # add r12, pc, #0
        if (w1 & 0xffff0fff) != 0xe28fc000: return None
        r12=(stub+4+0)&0xffffffff
        r12=(r12+imm)&0xffffffff
        if (w3 & 0xfffff000) != 0xe5bc0000: return None  # ldr pc,[r12,#imm]!
        return (r12 + ((w3>>0)&0xfff)) & 0xffffffff
    def resolve_bl(self, tgt):
        if tgt in self._pltcache: return self._pltcache[tgt]
        slot=self.plt_slot(tgt)
        out=None
        if slot is not None:
            addend=self.u32(slot)
            nm=self.name_of(addend)
            if nm is None:
                typ=self.relocs.get(v2o(self.segs,slot) if False else slot)
                pass
            out=(slot, addend, nm)
        self._pltcache[tgt]=out
        return out
    def got_loads(self, insns, idx, back=45):
        '''collect (pc, dest_reg, symbol) for GOT-resolved symbol loads before idx'''
        out=[]
        for j in range(max(0,idx-back), idx):
            pi=insns[j]
            if pi.mnemonic.startswith('ldr') and pi.operands and len(pi.operands)>=2 and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM:
                mem=pi.operands[1].mem
                br=pi.reg_name(mem.base) if mem.base else ''
                # GOT base register loaded by 'add rN, pc'
                if br.startswith('r') and br not in ('sp','pc'):
                    if j>0:
                        pv=insns[j-1]
                        if pv.mnemonic.startswith('ldr') and 'pc' in pv.op_str:
                            litv=None
                            base=(pv.address+4)&~3; lo=v2o(self.segs, base+pv.operands[1].mem.disp)
                            if lo is not None: litv=int.from_bytes(self.data[lo:lo+4],'little')
                            if litv is not None and mem.index==0 and mem.disp>=0x100000:
                                nm=self.name_of(self.u32(litv+mem.disp) if False else None)
        return out

def main():
    a=MCU(sys.argv[1])
    for t in sys.argv[2:]:
        tgt=int(t,16)
        print(hex(tgt), a.resolve_bl(tgt))

if __name__=='__main__': main()
