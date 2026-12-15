// 功能：将调用转交给 kmem_cache_free。
// 名称：fasync_free_rcu
// 地址：0xc049d280
// 组件：Linux
// 反编译器：Ghidra 12.2

void fasync_free_rcu(int param_1)

{
  kmem_cache_free(DAT_c08009a4,param_1 + -0x10);
  return;
}
