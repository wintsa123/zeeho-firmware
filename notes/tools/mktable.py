import json,re,sys,subprocess
rows=json.load(open('/tmp/faultlist.json'))
c=open(sys.argv[1],encoding='utf-8',errors='replace').read().split(chr(10))
lines=[i+1 for i,l in enumerate(c) if 31855<=i+1<=32110 and 'checkUint8AndEmitSignalIntWithBit' in l]
ids={}
for l in open('/tmp/sigid2.txt'):
    p=l.split()
    if len(p)>=3: ids[p[2]]=p[0]
out=[]
used=set()
out.append('| # | payload字节 | bit | 点号信号名 | MCUCOM_SIGNAL | 通知ID | 真实地址 | .c 行 |')
out.append('|---|---|---|---|---|---|---|---|')
for k,(r,ln) in enumerate(zip(rows,lines)):
    sym=(r.get('sym') or '').lstrip('0123456789')
    tid=ids.get(sym,'?')
    out.append('| %d | %d | %d | %s | %s | %s | 0x%06x | %d |'%(k+1, r['byte_off']-0x7c, r['shift'], r.get('name') or '', sym, tid, r['addr'], ln))
print(chr(10).join(out))