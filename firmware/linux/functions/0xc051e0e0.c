// 功能：将调用转交给 kmem_cache_free。
// 名称：icq_free_icq_rcu
// 地址：0xc051e0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void icq_free_icq_rcu(int param_1)

{
  kmem_cache_free(*(undefined4 *)(param_1 + -8),param_1 + -0x10);
  return;
}
