#!/usr/bin/env python3
import sys, re, subprocess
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
path=sys.argv[1]; data=open(path,'rb').read(); segs=phdrs(path)
print('segments:', [(hex(a),hex(b),hex(c),hex(d)) for a,b,c,d in segs])
for a in sys.argv[2:]:
    va=int(a,16); o=v2o(segs,va)
    print('va 0x%x -> off 0x%x : %s' % (va,o, data[o:o+16].hex(' ')))
