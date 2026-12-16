// 功能：将调用转交给 kmem_cache_free。
// 名称：node_free_rcu
// 地址：0xc06a70b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void node_free_rcu(int param_1)

{
  kmem_cache_free(DAT_c0803168,param_1 + -0x1c);
  return;
}
