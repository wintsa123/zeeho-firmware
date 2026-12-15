// 功能：使能设备专用唤醒中断：设备存在 wakeirq 且带专用标志时调用 enable_irq。
// 名称：dev_pm_enable_wake_irq
// 地址：0xc058b43c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_enable_wake_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1f)) {
    return;
  }
  enable_irq(*(undefined4 *)(iVar1 + 8));
  return;
}
