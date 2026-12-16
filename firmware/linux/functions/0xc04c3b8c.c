// 功能：将调用转交给 kmem_cache_free。
// 名称：proc_i_callback
// 地址：0xc04c3b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_i_callback(int param_1)

{
  kmem_cache_free(_DAT_c0844ba4,param_1 + -200);
  return;
}
