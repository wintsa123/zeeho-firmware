// 功能：把队列标记为运行时活动：清除 rpm_status，并在关中断状态下复位设备电源错误、异步尝试挂起设备。
// 名称：blk_set_runtime_active
// 地址：0xc051a60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_set_runtime_active(int param_1)

{
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x25c) + 0xac) = 0xffff8ad0;
  __pm_runtime_suspend(*(undefined4 *)(param_1 + 0x25c),9);
  enableIRQinterrupts();
  return;
}
