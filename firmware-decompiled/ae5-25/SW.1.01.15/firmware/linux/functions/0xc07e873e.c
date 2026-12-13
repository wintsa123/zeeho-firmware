// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：kernfs_init
// 地址：0xc07e873e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernfs_init(void)

{
  _DAT_c0844bf4 = kmem_cache_create("kernfs_node_cache",0x50,0,0x40000,0);
  return;
}
