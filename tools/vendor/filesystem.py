# SPDX-License-Identifier: AGPL-3.0-or-later
"""AE5i Firmware Studio 1.4.11, filesystem helpers extracted for T507, 2026-12-21."""
import hashlib
import io
import json
import os
from pathlib import Path
import stat
import struct
import tempfile

from dissect.squashfs import SquashFS

def digest(data, alg='md5'):
    return hashlib.new(alg, data).hexdigest()

def write_json(path, obj):
    atomic_bytes(path,json.dumps(obj, ensure_ascii=False, indent=2).encode('utf-8'))

def atomic_bytes(path, data):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, tmp = tempfile.mkstemp(prefix='.ae3-', dir=str(path.parent))
    try:
        with os.fdopen(fd, 'wb') as f:
            f.write(data)
            f.flush()
            os.fsync(f.fileno())
        os.replace(tmp, path)
    finally:
        if os.path.exists(tmp):
            os.unlink(tmp)

def squash_inventory(data,name,deep=False):
    if data[:4]!=b'hsqs': raise ValueError('该分区不是 SquashFS。')
    try:fs=SquashFS(io.BytesIO(data))
    except Exception as e:raise ValueError('SquashFS 头或压缩参数无效：'+str(e)) from e
    if fs.size>len(data) or fs.size<96 or fs.sb.inodes>100000:
        raise ValueError('SquashFS 长度或 inode 数量异常。')
    rows=[]; seen=set()
    def visit(node,path,depth=0):
        if depth>128 or len(rows)>100000: raise ValueError('文件系统遍历超限。')
        item=dict(path=path,mode=oct(node.mode),uid=node.uid,gid=node.gid,type=stat.S_IFMT(node.mode),
            size=node.size,mtime=node.header.mtime,inode=node.inode_number)
        if node.is_symlink(): item['link']=node.link
        if node.is_device(): item['rdev']=getattr(node.header,'rdev',None)
        if deep and node.is_file():
            h=hashlib.sha256(); total=0
            with node.open() as f:
                while True:
                    block=f.read(1024*1024)
                    if not block:break
                    h.update(block);total+=len(block)
            if total!=node.size:raise ValueError('解压长度错误：'+path)
            item['sha256']=h.hexdigest()
        rows.append(item)
        if node.is_dir():
            key=(node.block,node.offset)
            if key in seen: raise ValueError('文件系统目录循环。')
            seen.add(key)
            for child in node.iterdir():
                if child.name in ['.','..'] or '/' in child.name or '\0' in child.name:
                    raise ValueError('文件系统目录名异常。')
                visit(child,path.rstrip('/')+'/'+child.name,depth+1)
    visit(fs.root,'/')
    xattr=int(fs.sb.xattr_id_table_start)
    result=dict(name=name,compression=int(fs.sb.compression),bytes_used=fs.size,inodes=int(fs.sb.inodes),
        paths=len(rows),entries=sorted(rows,key=lambda x:x['path']),
        xattr_tail_sha256=xattr_digest(data,fs))
    return result

def permission_changes(old,new):
    def norm(inv):
        groups={}
        for x in inv['entries']:groups.setdefault(x['inode'],[]).append(x['path'])
        return {x['path']:dict(mode=x['mode'],uid=x['uid'],gid=x['gid'],type=x['type'],link=x.get('link'),rdev=x.get('rdev'),
            hardlinks=sorted(groups[x['inode']])) for x in inv['entries']}
    a,b=norm(old),norm(new)
    out=[dict(path=p,before=a.get(p),after=b.get(p)) for p in sorted(a.keys()|b.keys()) if a.get(p)!=b.get(p)]
    if old['xattr_tail_sha256']!=new['xattr_tail_sha256']:out.append(dict(path='[xattrs]',before=old['xattr_tail_sha256'],after=new['xattr_tail_sha256']))
    return out

def unexpected_permission_changes(old,new,allowed_added_files=(),allowed_removed_files=()):
    added=set(allowed_added_files);removed=set(allowed_removed_files);unexpected=[]
    for change in permission_changes(old,new):
        path=change['path'];before=change['before'];after=change['after']
        expected,entry=(added,after) if before is None else (removed,before if after is None else None)
        if (path in expected and entry is not None
                and entry['type']==stat.S_IFREG and entry['mode']==oct(stat.S_IFREG|0o755)
                and entry['uid']==0 and entry['gid']==0 and entry['link'] is None
                and entry['rdev'] is None and entry['hardlinks']==[path]):
            expected.remove(path)
        else:
            unexpected.append(change)
    unexpected.extend(dict(path=path,before=None,after='expected executable file was not added')
                      for path in sorted(added))
    unexpected.extend(dict(path=path,before='expected executable file was not removed',after=None)
                      for path in sorted(removed))
    return unexpected

def xattr_digest(data,fs):
    offset=int(fs.sb.xattr_id_table_start)
    if offset in [-1,0xffffffffffffffff]:return None
    if not 96<=offset<=fs.size-16:raise ValueError('扩展属性表越界。')
    start=struct.unpack_from('<Q',data,offset)[0]
    if not 96<=start<=offset:raise ValueError('扩展属性数据越界。')
    # Include the values before the ID table, not just the ID-table tail.
    return digest(data[start:fs.size],'sha256')
