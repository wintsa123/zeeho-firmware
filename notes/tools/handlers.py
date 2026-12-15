#!/usr/bin/env python3
# Decode MCUCOMModule::mcucom_rx_* signal emission tables from libmcucommodule.so.
# Resolves: PLT stubs -> GOT slots -> R_ARM_RELATIVE addend -> dynsym name; and pc-relative strings.
import sys, re, subprocess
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

def dynsyms(path):
    byval={}
    for line in sh(['readelf','--dyn-syms','-W',path]).splitlines():
        m = re.match(r'\s*\d+:\s+([0-9a-f]{8,16})\s+(\d+)\s+\S+\s+\S+\s+\S+\s+(\S+)$', line.rstrip())
        if not m: continue
        v=int(m.group(1),16); name=m.group(3)
        if v==0: continue
        byval.setdefault(v & ~1, []).append((v, name))
    return byval

def names(path):
    rmap={}
    for line in sh(['readelf','-rW',path]).splitlines():
        parts=line.split()
        if len(parts)>=3 and re.fullmatch(r'[0-9a-f]{6,16}', parts[0]) and re.fullmatch(r'[0-9a-f]{6,16}', parts[1]):
            rmap[int(parts[0],16)] = (parts[2], ' '.join(parts[4:]) if len(parts)>4 else '')
    return rmap

class Ana:
    def __init__(self, path):
        self.path=path; self.data=open(path,'rb').read(); self.segs=phdrs(path)
        self.md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN); self.md.detail=True
        self.byval=dynsyms(path); self.reloc=names(path)
        self.rrel={o:(t,s) for o,(t,s) in self.reloc.items() if t=='R_ARM_RELATIVE'}
        self.decoded={}

def words(a,va,n):
    o=v2o(a.segs,va)
    if o is None: return None
    return int.from_bytes(a.data[o:o+n],'little')

def rdstr(a,va,maxlen=160):
    o=v2o(a.segs,va)
    if o is None: return None
    e=o
    while e<len(a.data) and a.data[e]!=0 and e-o<maxlen: e+=1
    try: s=a.data[o:e].decode('utf-8')
    except Exception: return None
    if not s or any(ord(c)<9 for c in s): return None
    return s

def plt_target(a, stab):
    '''resolve a PLT-ish call target to (real_vaddr, name)'''
    if stab in a.decoded: return a.decoded[stab]
    out=None
    o=v2o(a.segs,stab)
    if o is not None:
        insns=list(a.md.disasm(a.data[o:o+24], stab))
        for i,ins in enumerate(insns):
            if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_MEM and ins.operands[1].mem.base==ARM_REG_PC:
                base=(ins.address+4)&~3; disp=ins.operands[1].mem.disp
                lo=v2o(a.segs, base+disp)
                if lo is None: continue
                lit=int.from_bytes(a.data[lo:lo+4],'little')
                if i+1<len(insns) and insns[i+1].mnemonic.startswith('add') and 'pc' in insns[i+1].op_str:
                    slot=lit+((insns[i+1].address+4)&~3)
                    addend=words(a,slot,4)
                    nm=lookup(a,addend) if addend is not None else '?'
                    out=(addend,nm,slot)
                    break
    a.decoded[stab]=out
    return out

def lookup(a,v):
    if v is None: return '?'
    cands=a.byval.get(v & ~1)
    if not cands: return '0x%x' % v
    for vv,nm in cands:
        if 'MCUCOM_SIGNAL' in nm or 'mcucom_signal' in nm: return nm
    return cands[0][1]

def demangle(n):
    if not n.startswith('_ZN'): return n
    # crude Itanium demangle for _ZN12MCUCOMModule<len><name>E...
    m=re.match(r'_ZN(\d+)([A-Za-z0-9_]+)', n)
    if not m: return n
    ln=int(m.group(1)); cls=m.group(2)
    rest=n[m.end():]
    return cls+'::'+rest

def analyze(a, va, n, emits=None, emit_names=None):
    if emits is None:
        emits={0x1d84c:'checkUint8AndEmitSignalInt', 0x1e73c:'checkUint8AndEmitSignalIntWithBit'}
    o=v2o(a.segs,va)
    insns=list(a.md.disasm(a.data[o:o+n], va))
    consts={}   # reg -> int
    absr={}     # reg -> abs addr of pc-relative
    res=[]
    for idx,ins in enumerate(insns):
        # track immediates
        if ins.mnemonic in ('movs','mov','mov.w','movw') and len(ins.operands)==2 and ins.operands[1].type==ARM_OP_IMM and ins.operands[0].type==ARM_OP_REG:
            consts[ins.reg_name(ins.operands[0].reg)]=ins.operands[1].imm
        if ins.id==ARM_INS_LDR and ins.operands and ins.operands[0].type==ARM_OP_REG and ins.operands[1].type==ARM_OP_MEM and ins.operands[1].mem.base==ARM_REG_PC:
            base=(ins.address+4)&~3; lo=v2o(a.segs, base+ins.operands[1].mem.disp)
            if lo is not None:
                lit=int.from_bytes(a.data[lo:lo+4],'little')
                r=ins.reg_name(ins.operands[0].reg)
                nxt=insns[idx+1] if idx+1<len(insns) else None
                if nxt is not None and nxt.mnemonic.startswith('add') and 'pc' in nxt.op_str and nxt.operands[0].type==ARM_OP_REG and nxt.reg_name(nxt.operands[0].reg)==r:
                    absr[r]=lit+((nxt.address+4)&~3)
                else:
                    consts[r]=lit
        if not ins.mnemonic.startswith('bl'): continue
        try: tgt=int(ins.op_str.split('#')[1],16)
        except Exception: continue
        if tgt not in emits: continue
        # gather last args before the call
        off=None; byte=None; val=None; sig=None; idxv=None; extra=[]
        lo=max(0,idx-45)
        for j in range(lo, idx):
            pi=insns[j]
            if pi.mnemonic in ('movs','mov','mov.w','movw') and len(pi.operands)==2 and pi.operands[0].type==ARM_OP_REG:
                rn=pi.reg_name(pi.operands[0].reg)
                if pi.operands[1].type==ARM_OP_IMM: consts[rn]=pi.operands[1].imm
            if pi.mnemonic.startswith('adds') or pi.mnemonic.startswith('add'):
                if len(pi.operands)==3 and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_REG and pi.operands[2].type==ARM_OP_IMM:
                    b=pi.reg_name(pi.operands[1].reg)
                    if b in consts: consts[pi.reg_name(pi.operands[0].reg)]=consts[b]+pi.operands[2].imm
            if pi.mnemonic.startswith('ldrb') and pi.operands and len(pi.operands)>=2 and pi.operands[1].type==ARM_OP_MEM:
                mem=pi.operands[1].mem
                dr=pi.reg_name(pi.operands[0].reg)
                if mem.base and pi.reg_name(mem.base).startswith('r') and pi.reg_name(mem.base) not in ('sp','pc'):
                    byte=(pi.reg_name(mem.base), mem.disp, pi.mnemonic)
            if pi.id==ARM_INS_LDR and pi.operands and len(pi.operands)>=2 and pi.operands[0].type==ARM_OP_REG and pi.operands[1].type==ARM_OP_MEM:
                mem=pi.operands[1].mem
                br=pi.reg_name(mem.base) if mem.base else ''
                if br=='r7' or (br in consts and mem.index==0 and mem.disp>0x8000):
                    pass
            if pi.mnemonic.startswith('str') or pi.mnemonic.startswith('strd'):
                for op in pi.operands[1:]:
                    if op.type==ARM_OP_REG and op.reg!=0:
                        rn=pi.reg_name(op.reg)
                        v=absr.get(rn, consts.get(rn))
                        if v is not None: extra.append(('mem', pi.address, hex(v), rdstr(a,v)))
                if pi.operands[0].type==ARM_OP_MEM and pi.operands[0].mem.base==ARM_REG_SP:
                    pass
        # resolved GOT slot loads
        res.append(dict(call=hex(ins.address), kind=emits[tgt], off=byte, extra=extra))
    return res

if __name__=='__main__':
    a=Ana(sys.argv[1])
    va=int(sys.argv[2],16); n=int(sys.argv[3],16)
    for r in analyze(a,va,n):
        print(r['call'], r['kind'], 'byte=', r['off'])
        for e in r['extra']: print('      ', e)
