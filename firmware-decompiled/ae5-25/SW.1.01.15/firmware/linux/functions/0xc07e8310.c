// 功能：创建 proc_inode_cache slab 缓存，用于分配 proc 文件系统的 inode 对象。
// 名称：proc_init_inodecache
// 地址：0xc07e8310
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_init_inodecache(void)

{
  _DAT_c0844ba4 = kmem_cache_create("proc_inode_cache",0x150,0,0x160000,0xc04c36e5);
  return;
}
