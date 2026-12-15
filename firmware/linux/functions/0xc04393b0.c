// 功能：DL 调度类优先级变化回调：任务在队列上时调用 resched_curr 触发重新调度。
// 名称：prio_changed_dl
// 地址：0xc04393b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_dl(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x14) == 1) || (*(int *)(param_1 + 0x454) == param_2)) {
    resched_curr();
    return;
  }
  return;
}
