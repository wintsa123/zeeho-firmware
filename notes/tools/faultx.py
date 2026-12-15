import sys, struct, re, json
from elfutil import ELF
from capstone import *
p=sys.argv[1]; start=int(sys.argv[2],16); end=int(sys.argv[3],16)
e=ELF(p)
sym_by_addr={}
for v,nm,t in e.syms: sym_by_addr.setdefault(v & ~1, nm)
slot2={}
for secn in ('.rel.plt','.rel.dyn'):
    s=e.byname.get(secn)
    if not s: continue
    for i in range(s['size']//8):
        off=s['off']+i*8
        r_off,r_info=struct.unpack_from('<II',e.d,off)
        t=r_info&0xff; sym=r_info>>8
        if sym<len(e.syms): slot2[r_off]=(e.syms[sym][1],t)
def short(n):
    if not n: return None
    n=re.sub(r'^_ZN12MCUCOMModule','',n); n=re.sub(r'Ei$','',n); n=re.sub(r'^_Z','',n)
    return n
def cstr(v):
    o=e.v2o(v)
    if o is None: return None
    i=e.d.find(b'\x00',o)
    if i<0 or i-o>300: return None
    try: return e.d[o:i].decode('utf-8')
    except: return None
md=Cs(CS_ARCH_ARM, CS_MODE_THUMB|CS_MODE_LITTLE_ENDIAN)
ins=list(md.disasm(e.read(start,end-start),start))
# find r7 base: ldr r7,[pc,#imm] ; add r7,pc
r7base=None
for i,x in enumerate(ins):
    m=re.match(r'^r7, \[pc, #(0x[0-9a-f]+|\d+)\]$',x.op_str)
    if x.mnemonic.startswith('ldr') and m:
        v=e.u32(((x.address+4)&~3)+int(m.group(1),0))
        for y in ins[i+1:i+4]:
            if y.mnemonic.startswith('add') and y.op_str.strip()=='r7, pc':
                r7base=(v+(y.address+4))&0xffffffff; break
        break
sys.stderr.write('r7base=%s\n'%(hex(r7base) if r7base else None))
regs={}; cur={}; rows=[]
for x in ins:
    a=x.address; mn=x.mnemonic; o=x.op_str
    m=re.match(r'^(r\d+|sb|sl|fp|ip|r8), \[pc, #(0x[0-9a-f]+|\d+)\]$',o)
    if mn.startswith('ldr') and m: regs[m.group(1)]=('LIT', e.u32(((a+4)&~3)+int(m.group(2),0)), a); continue
    m=re.match(r'^(r\d+|sb|sl|fp|ip|r8), #(0x[0-9a-f]+|\d+)$',o)
    if mn in ('movs','mov.w','mov','movw') and m: regs[m.group(1)]=('IMM', int(m.group(2),0), a); continue
    if mn in ('add','add.w','adds') and o.endswith(', pc'):
        r0=o.split(',')[0].strip(); v=regs.get(r0)
        if v and v[0]=='LIT': regs[r0]=('ADR',(v[1]+(a+4))&0xffffffff,v[2])
        continue
    m=re.match(r'^r3, \[(\w+), r3\]$',o)
    if mn=='ldr' and m:
        off=regs.get('r3')
        if r7base is not None and off and off[0] in ('IMM','LIT'):
            slot=(r7base+off[1])&0xffffffff
            cur['slot']=slot
            vv=e.u32(slot)
            r_=e.reloc.get(slot)
            if r_ and r_[1] < len(e.syms): cur['sym']=short(e.syms[r_[1]][1])
            elif vv: cur['sym']=short(e.name_at(vv))
        else: cur['indirect']=True
        continue
    m=re.match(r'^r2, \[(r4|\w+), #(0x[0-9a-f]+|\d+)\]$',o)
    if mn.startswith('ldrb') and m: cur['byte_off']=int(m.group(2),0); continue
    m=re.match(r'^r2, r2, #(\d+), #(\d+)$',o)
    if mn=='ubfx' and m: cur['shift']=int(m.group(1)); continue
    m=re.match(r'^r2, r2, #(\d+)$',o)
    if mn in ('lsrs','lsr.w','asrs','asr.w') and m: cur['shift']=int(m.group(1)); continue
    m=re.match(r'^r2, (\w+)$',o)
    if mn in ('ands','and','ands.w','and.w') and m:
        v=regs.get(m.group(1))
        if v and v[0]=='IMM' and v[1]==1: cur['shift']=0
        continue
    if mn.startswith('str'):
        parts=[q.strip() for q in o.split(',')]
        for pi in range(len(parts)-1):
            if parts[pi] in ('r3','r1','r2') and parts[pi+1].startswith('[sp'):
                v=regs.get(parts[pi])
                if v and v[0]=='ADR':
                    s=cstr(v[1])
                    if s:
                        if re.match(r'^[A-Za-z][A-Za-z0-9_]*\.[A-Za-z0-9_]{2,}$', s): cur['name']=s
                        else: cur.setdefault('raw',[]).append(s[:50])
                break
        continue
    if mn in ('blx','bl'):
        if '0x1e73c' in o: rows.append(dict(kind='BIT', addr=a, **cur)); cur={}
        elif '0x1d84c' in o: rows.append(dict(kind='INT', addr=a, **cur)); cur={}
        continue
json.dump(rows, open(sys.argv[4],'w'), indent=0)
for r in rows:
    print('%-8s %-4s byte=%-4s shift=%-4s slot=%-9s %-46s %-42s %s'%('0x%06x'%r['addr'],r['kind'],r.get('byte_off'),r.get('shift'),hex(r['slot']) if r.get('slot') else '-',r.get('name') or '',r.get('sym') or '', ','.join(r.get('raw',[]))))