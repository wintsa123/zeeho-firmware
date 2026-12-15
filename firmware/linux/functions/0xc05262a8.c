// 功能：将调用转交给 call_rcu_sched。
// 名称：__delete_partition
// 地址：0xc05262a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delete_partition(int param_1)

{
  call_rcu_sched(param_1 + 0x1c,0xc05262b9);
  return;
}
