#!/usr/bin/env python3
# Disassemble ARM Thumb-2 ranges from an ELF by vaddr, using capstone + PT_LOAD mapping.
import sys, struct, subprocess, re
from capstone import *
from capstone.arm import *

def load_phdrs(path):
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

def main():
    path = sys.argv[1]
    va = int(sys.argv[2],16)
    n  = int(sys.argv[3],16) if len(sys.argv)>3 else 0x200
    data = open(path,'rb').read()
    segs = load_phdrs(path)
    off = v2o(segs, va)
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB | CS_MODE_LITTLE_ENDIAN)
    md.skipdata = False
    for ins in md.disasm(data[off:off+n], va):
        print('%08x  %-8s %s' % (ins.address, ins.mnemonic, ins.op_str))

main()
