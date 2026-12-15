// 功能：将调用转交给 kmem_cache_free。
// 名称：inetpeer_free_rcu
// 地址：0xc06526e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inetpeer_free_rcu(int param_1)

{
  kmem_cache_free(DAT_c0802458,param_1 + -0x74);
  return;
}
