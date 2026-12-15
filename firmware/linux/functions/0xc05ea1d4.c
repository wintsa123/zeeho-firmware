// 功能：设置 RTC 周期中断频率：校验频率范围，关中断保护下更新 rtc->irq_freq 并调用 rtc_update_hrtimer 重新计算周期。
// 名称：rtc_irq_set_freq
// 地址：0xc05ea1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_irq_set_freq(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (0x1fff < param_3 - 1U) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x1b4);
  while( true ) {
    if (iVar1 != 0 && param_2 == 0) {
      return 0xfffffff0;
    }
    if (param_2 != iVar1) {
      return 0xfffffff3;
    }
    *(int *)(param_1 + 0x1b8) = param_3;
    if (*(int *)(param_1 + 600) == 0) {
      return 0;
    }
    iVar1 = rtc_update_hrtimer(param_1,1);
    if (-1 < iVar1) break;
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x1b4);
  }
  return 0;
}
