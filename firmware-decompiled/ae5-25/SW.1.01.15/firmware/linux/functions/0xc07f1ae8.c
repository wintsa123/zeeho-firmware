// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：xfrm_input_init
// 地址：0xc07f1ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_input_init(void)

{
  DAT_c0802fc4 = kmem_cache_create("secpath_cache",0x20,0,0x42000,0);
  return;
}
