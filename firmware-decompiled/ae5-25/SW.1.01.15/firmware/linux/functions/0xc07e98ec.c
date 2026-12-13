// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：idr_init_cache
// 地址：0xc07e98ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idr_init_cache(void)

{
  _DAT_c08480b8 = kmem_cache_create("idr_layer_cache",0x42c,0,0x40000,0);
  return;
}
