import struct,subprocess,re
p='/vol1/1000/project/ae5-firmware/build/GEMINI_PACK.BIN-original-unpacked/filesystems/spapp/lib/module/default/libmcucommodule.so'
d=open(p,'rb').read()
for a in (0x47acc,0x47ac8,0x47ad0,0x472c4):
    print(hex(a), d[a:a+8].hex())
out=subprocess.check_output(['readelf','-rW',p],text=True)
for l in out.splitlines():
    m=re.match(r'([0-9a-f]{8})\s+([0-9a-f]{16})\s+(\S+)\s+([0-9a-f]+)\s*(.*)',l)
    if m and 0x47000 <= int(m.group(1),16) <= 0x48000:
        print('REL',l.strip())