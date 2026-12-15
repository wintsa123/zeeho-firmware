import sys, struct, re, json
from capstone import *
from elfutil import ELF
e=ELF(sys.argv[1])
md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN)
def dem(n):
    m=re.match(r'_ZN12MCUCOMModule(\d+)(.*)Ei$', n)
    return m.group(2) if m else None
sigs=[]
for v,nm,t in e.syms:
    if t!=2: continue
    d=dem(nm)
    if d: sigs.append((v & ~1, d, nm))
res={}
for v,d,nm in sigs:
    ins=list(md.disasm(e.read(v, 0x40), v))
    last=None
    for x in ins:
        if x.mnemonic.startswith('mov') and x.op_str.startswith('r2, #'):
            last=int(x.op_str.split('#')[1],0)
        if x.mnemonic in ('blx','bl'):
            res[d]=(last, v); break
print('thunks', len(sigs), 'resolved', len(res), file=sys.stderr)
items=sorted(res.items(), key=lambda kv: (kv[1][0] if kv[1][0] is not None else -1, kv[0]))
for k,(idx,v) in items: print('%4s %08x %s'%(idx if idx is not None else '-', v, k))