// 功能：inode 销毁回调：符号链接释放目标内存，并把 inode 归还到 shmem inode 缓存。
// 名称：shmem_destroy_callback
// 地址：0xc0470b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_destroy_callback(int param_1)

{
  if ((*(ushort *)(param_1 + -0xa0) & 0xf000) == 0xa000) {
    kfree(*(undefined4 *)(param_1 + 0x70));
  }
  kmem_cache_free(_DAT_c08423a0,param_1 + -200);
  return;
}
