// 功能：释放 fuse_inode 互斥锁：仅当 fuse_lock_inode 返回非零（确实持锁）时 mutex_unlock。
// 名称：fuse_unlock_inode
// 地址：0xc04e80d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_unlock_inode(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  mutex_unlock(param_1 + 0x188);
  return;
}
