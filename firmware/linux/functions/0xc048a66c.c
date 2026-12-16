// 功能：将调用转交给 kmem_freepages。
// 名称：kmem_rcu_free
// 地址：0xc048a66c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kmem_rcu_free(int param_1)

{
  kmem_freepages(*(undefined4 *)(param_1 + 8),param_1 + -0x14);
  return;
}
