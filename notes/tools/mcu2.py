#!/usr/bin/env python3
# libmcucommodule.so emit-table decoder v2.
# Resolve GOT (r7 base) symbol loads per emit call site.
import sys, re, subprocess
from capstone import *
from capstone.arm import *

def sh(cmd): return subprocess.check_output(cmd, text=True, stderr=subprocess.DEVNULL)

def phdrs(path):
    segs=[]
    for line in sh(['readelf','-lW',path]).splitlines():
        m=re.match(r'\s*LOAD\s+(0x[0-9a-f]+)\s+(0x[0-9a-f]+)\s+0x[0-9a-f]+\s+(0x[0-9a-f]+)\s+(0x[0-9a-f]+)', line)
        if m:
            off,vaddr,filesz,memsz=(int(m.group(i),16) for i in (1,2,3,4))
            segs.append((vaddr,off,filesz,memsz))
    return segs

def v2o(segs,va):
    for vaddr,off,filesz,memsz in segs:
        if vaddr<=va<vaddr+memsz: return off+(va-vaddr)
    return None

EMIT={0x1d84c:'Int', 0x1e73c:'WithBit'}

class M:
    def __init__(self,path):
        self.path=path; self.data=open(path,'rb').read(); self.segs=phdrs(path)
        self.md=Cs(CS_ARCH_ARM,CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); self.md.detail=True
        self.sym={}; self.reloc={}
        for line in sh(['readelf','--dyn-syms','-W',path]).splitlines():
            m=re.match(r'\s*\d+:\s+([0-9a-f]{8,16})\s+(\d+)\s+\S+\s+\S+\s+\S+\s+(\S+)\s*$', line)
            if m and int(m.group(1),16): self.sym[int(m.group(1),16)&~1]=m.group(3)
        for line in sh(['readelf','-rW',path]).splitlines():
            f=line.split()
            if len(f)>=5 and re.fullmatch(r'[0-9a-f]{6,16}',f[0]) and re.fullmatch(r'[0-9a-f]{6,16}',f[1]):
                self.reloc.setdefault(int(f[0],16),[]).append((f[2], f[-1]))
    def u32(self,va):
        o=v2o(self.segs,va)
        if o is None or o+4>len(self.data): return None
        return int.from_bytes(self.data[o:o+4],'little')
    def lit(self,ins):
        if not (ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG): return None
        op=ins.operands[1]
        if op.type!=ARM_OP_MEM or op.mem.base!=ARM_REG_PC: return None
        base=(ins.address+4)&~3
        return self.u32(base+op.mem.disp)
    def rdstr(self,va,ml=200):
        o=v2o(self.segs,va)
        if o is None: return None
        e=o
        while e<len(self.data) and self.data[e]!=0 and e-o<ml: e+=1
        try: s=self.data[o:e].decode('utf-8')
        except Exception: return None
        return s if s and all(ord(c)>=9 for c in s) else None
    def dis(self,va,n):
        o=v2o(self.segs,va)
        return list(self.md.disasm(self.data[o:o+n], va))
    def gotbase_of(self,insns, reg='r7', window=8):
        for i,ins in enumerate(insns):
            if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG and ins.reg_name(ins.operands[0].reg)==reg and ins.operands[1].type==ARM_OP_MEM and ins.operands[1].mem.base==ARM_REG_PC:
                v=self.lit(ins)
                if v is None: continue
                for j in range(i+1, min(len(insns), i+1+window)):
                    nx=insns[j]
                    if nx.mnemonic.startswith('add') and nx.operands and nx.operands[0].type==ARM_OP_REG and nx.reg_name(nx.operands[0].reg)==reg and 'pc' in nx.op_str:
                        b=v+((nx.address+4)&~3)
                        if 0x80000 <= b <= 0x8f000:
                            return b
        return None
    def calls(self, va, n):
        insns=self.dis(va,n)
        gb=self.gotbase_of(insns)
        consts={}
        out=[]
        for i,ins in enumerate(insns):
            if ins.mnemonic in ('movs','mov','mov.w') and len(ins.operands)==2 and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_IMM:
                consts[ins.reg_name(ins.operands[0].reg)]=ins.operands[1].imm
            if ins.mnemonic in ('movw',) and len(ins.operands)==2 and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_IMM:
                consts[ins.reg_name(ins.operands[0].reg)]=ins.operands[1].imm
            if ins.mnemonic.startswith('add') and len(ins.operands)==3 and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_REG and ins.operands[2].type==ARM_OP_IMM:
                b=ins.reg_name(ins.operands[1].reg)
                if b in consts: consts[ins.reg_name(ins.operands[0].reg)]=consts[b]+ins.operands[2].imm
            if not ins.mnemonic.startswith('bl'): continue
            try: tgt=int(ins.op_str.split('#')[1],16)
            except Exception: continue
            kind=EMIT.get(tgt)
            if kind is None: continue
            syms=[]; strs=[]; ldrb=[]
            for j in range(max(0,i-22), i):
                pi=insns[j]
                if pi.id==ARM_INS_LDR and pi.operands and len(pi.operands)>=2 and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM:
                    mem=pi.operands[1].mem
                    br=pi.reg_name(mem.base) if mem.base else ''
                    if br=='r7' and mem.index!=0:
                        ir=pi.reg_name(mem.index)
                        if ir in consts:
                            slot=gb+consts[ir]
                            rl=self.reloc.get(slot)
                            syms.append((hex(slot), rl[-1][-1] if rl else None))
                    elif br=='r7' and mem.disp:
                        slot=gb+mem.disp
                        rl=self.reloc.get(slot)
                        syms.append((hex(slot), rl[-1][-1] if rl else None))
                if pi.id==ARM_INS_LDR and pi.operands and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM and pi.operands[1].mem.base==ARM_REG_PC:
                    v=self.lit(pi)
                    if v is not None and pi.reg_name(pi.operands[0].reg)=='r3':
                        s=self.rdstr(v)
                        if s: strs.append(s)
                if pi.mnemonic.startswith('ldrb') and pi.operands and len(pi.operands)>=2 and pi.operands[1].type==ARM_OP_MEM:
                    mem=pi.operands[1].mem
                    ldrb.append((pi.reg_name(mem.base) if mem.base else '', mem.disp))
            out.append(dict(addr=hex(ins.address), kind=kind, syms=syms, strs=strs, ldrb=ldrb[-2:]))
        return gb, out

if __name__=='__main__':
    m=M(sys.argv[1]); va=int(sys.argv[2],16); n=int(sys.argv[3],16)
    gb,calls=m.calls(va,n)
    print('# got base =', hex(gb) if gb else None)
    for i,c in enumerate(calls):
        print('%2d %s %-8s syms=%s' % (i, c['addr'], c['kind'], c['syms']))
        if c['strs']: print('        strs=', c['strs'])
        print('        ldrb=', c['ldrb'])