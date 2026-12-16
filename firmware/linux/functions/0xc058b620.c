// 功能：武装设备唤醒中断：若设备具备唤醒能力则 irq_set_irq_wake 使能中断唤醒。
// 名称：dev_pm_arm_wake_irq
// 地址：0xc058b620
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_arm_wake_irq(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((~*(ushort *)(*param_1 + 0x54) & 0x101) == 0) {
      irq_set_irq_wake(param_1[2],1);
      return;
    }
  }
  return;
}
