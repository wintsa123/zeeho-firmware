// 功能：创建 filp 文件对象 slab 缓存，为进程打开文件时分配 struct file 提供内存池。
// 名称：files_init
// 地址：0xc07e7a48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void files_init(void)

{
  DAT_c080098c = kmem_cache_create(&DAT_c0755708,0x90,0,0x42000,0);
  _DAT_c0843410 = 0;
  _DAT_c0843414 = 0;
  return;
}
