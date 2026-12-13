// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：fcntl_init
// 地址：0xc07e7b38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fcntl_init(void)

{
  DAT_c08009a4 = kmem_cache_create("fasync_cache",0x18,0,0x40000,0);
  return 0;
}
