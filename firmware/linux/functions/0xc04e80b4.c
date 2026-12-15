// 功能：获取 fuse_inode 互斥锁：若连接关闭 inode 锁优化则返回 0 表示未加锁，否则 mutex_lock(inode+0x188) 并返回 1。
// 名称：fuse_lock_inode
// 地址：0xc04e80b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_lock_inode(int param_1)

{
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0xb0) < '\0') {
    return 0;
  }
  mutex_lock(param_1 + 0x188);
  return 1;
}
