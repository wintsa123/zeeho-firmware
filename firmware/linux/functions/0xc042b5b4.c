// 功能：将调用转交给 kmem_cache_free。
// 名称：rcu_free_pwq
// 地址：0xc042b5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rcu_free_pwq(int param_1)

{
  kmem_cache_free(_DAT_c08383a0,param_1 + -0x80);
  return;
}
