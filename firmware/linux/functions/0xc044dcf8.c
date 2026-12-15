// 功能：alarmtimer 睡眠唤醒回调：唤醒等待在 alarmtimer 上的目标任务，用于 nanosleep 的完成通知。
// 名称：alarmtimer_nsleep_wakeup
// 地址：0xc044dcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 alarmtimer_nsleep_wakeup(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar1 != 0) {
    wake_up_process();
  }
  return 0;
}
