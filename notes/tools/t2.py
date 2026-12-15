import struct
p='/vol1/1000/project/ae5-firmware/build/GEMINI_PACK.BIN-original-unpacked/filesystems/spapp/lib/module/default/libmcucommodule.so'
d=open(p,'rb').read()
def u32(a): return struct.unpack_from('<I',d,a)[0]
for a in (0x47a9c,0x47a98,0x47ac8,0x47ad0,0x47ad4,0x47ad8,0x47adc):
    print(hex(a), hex(u32(a)))
print('--- r5 chain ---')
lit=u32(0x47a9c); print('lit',hex(lit),'pc',hex(0x4721c),'r5=',hex(lit+0x4721c))