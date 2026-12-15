// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：alarmtimer_get_rtcdev
// 地址：0xc044d7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarmtimer_get_rtcdev(void)

{
  disableIRQinterrupts();
  return _DAT_c0840d18;
}
