// 功能：将调用转交给 kmem_cache_free。
// 名称：free_request_struct
// 地址：0xc0519e90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_request_struct(undefined4 param_1)

{
  kmem_cache_free(_DAT_c0847afc,param_1);
  return;
}
