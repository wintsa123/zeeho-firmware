// 功能：任务切换的通用 vtime 处理：prev 任务为空（idle）时结算 idle 时间，否则结算系统时间，再调用 arch_vtime_task_switch 完成快照切换。
// 名称：vtime_common_task_switch
// 地址：0xc04364ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_common_task_switch(int param_1)

{
  if (*(int *)(param_1 + 0x1e8) == 0) {
    vtime_account_idle();
    arch_vtime_task_switch(param_1);
    return;
  }
  vtime_account_system();
  arch_vtime_task_switch(param_1);
  return;
}
