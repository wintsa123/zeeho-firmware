// 功能：将调用转交给 call_rcu_sched。
// 名称：sched_destroy_group
// 地址：0xc043545c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_destroy_group(int param_1)

{
  call_rcu_sched(param_1 + 200,0xc0432a3d);
  return;
}
