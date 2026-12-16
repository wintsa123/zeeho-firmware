// 功能：将调用转交给 kmem_cache_free。
// 名称：__alias_free_mem
// 地址：0xc067faf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alias_free_mem(int param_1)

{
  kmem_cache_free(DAT_c0802e10,param_1 + -0x18);
  return;
}
