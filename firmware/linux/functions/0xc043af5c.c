// 功能：按 PI waiter 调整任务优先级：取任务最高优先级 PI waiter 作为有效优先级，并调用 rt_mutex_setprio 更新任务的调度优先级。
// 名称：__rt_mutex_adjust_prio
// 地址：0xc043af5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rt_mutex_adjust_prio(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x388) == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x38c) + 0x14);
    if (*(int *)(param_1 + 0x20) <= iVar1) {
      iVar1 = *(int *)(param_1 + 0x20);
    }
  }
  if (*(int *)(param_1 + 0x18) == iVar1 && -1 < iVar1) {
    return;
  }
  rt_mutex_setprio();
  return;
}
