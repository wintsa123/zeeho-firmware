import sys, struct, re
from elfutil import ELF
from capstone import *
e=ELF(sys.argv[1])
start=int(sys.argv[2],16); end=int(sys.argv[3],16)
md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN)
ins=list(md.disasm(e.read(start,end-start),start))
# index blx 0x1e73c positions
marks=[i for i,x in enumerate(ins) if x.mnemonic.startswith('bl') and '0x1e73c' in x.op_str]
print('WithBit calls:',len(marks))
for mi in marks:
    byte=None; bit=None
    for x in reversed(ins[max(0,mi-12):mi]):
        m=re.match(r'^r2, \[(\w+), #(0x[0-9a-f]+|\d+)\]$', x.op_str)
        if byte is None and x.mnemonic.startswith('ldrb') and m:
            byte=int(m.group(2),0); continue
        m=re.match(r'^r2, r2, #(\d+), #(\d+)$', x.op_str)
        if bit is None and x.mnemonic=='ubfx' and m:
            bit=int(m.group(1)); continue
        m=re.match(r'^r2, r2, #(\d+)$', x.op_str)
        if bit is None and x.mnemonic.startswith('lsr') and m: bit=int(m.group(1)); continue
    print('%08x byte=%s(0x%s) bit=%s'%(ins[mi].address, byte, hex(byte) if byte else '?', bit))