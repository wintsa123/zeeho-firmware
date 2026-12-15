// 功能：fair 调度类 nice 变化回调：若任务仍在运行队列上，不是当前任务时 check_preempt_curr 检查抢占，是当前任务且新优先级更优时 resched_curr。
// 名称：prio_changed_fair
// 地址：0xc0436ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_fair(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0x14) == 1) {
    if (param_2 != *(int *)(param_1 + 0x454)) {
      check_preempt_curr(param_1,param_2,0);
      return;
    }
    if (param_3 < *(int *)(param_2 + 0x18)) {
      resched_curr();
      return;
    }
  }
  return;
}
