// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：inode_init
// 地址：0xc07e7c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_init(void)

{
  DAT_c08009cc = kmem_cache_create("inode_cache",0x128,0,0x160000,0xc04a2655);
  return;
}
