// 功能：将调用转交给 kmem_cache_free。
// 名称：idr_layer_rcu_free
// 地址：0xc052edc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idr_layer_rcu_free(int param_1)

{
  kmem_cache_free(_DAT_c08480b8,param_1 + -0x40c);
  return;
}
