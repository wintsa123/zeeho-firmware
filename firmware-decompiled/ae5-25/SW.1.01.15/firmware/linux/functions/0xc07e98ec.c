// 功能：创建 idr_layer_cache slab 缓存，为 IDR 树节点分配提供内存池，并配置 RCU 释放回调。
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
