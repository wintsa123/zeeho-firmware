// 功能：将调用转交给 detach_task_cfs_rq。
// 名称：switched_from_fair
// 地址：0xc0437bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_from_fair(undefined4 param_1,undefined4 param_2)

{
  detach_task_cfs_rq(param_2);
  return;
}
