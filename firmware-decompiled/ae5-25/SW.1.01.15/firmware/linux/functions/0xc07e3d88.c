// 功能：功能未能确认；可见对 mutex_lock、clocksource_default_clock 的调用。
// 名称：clocksource_done_booting
// 地址：0xc07e3d88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clocksource_done_booting(void)

{
  mutex_lock(&DAT_c08167b0);
  _DAT_c0840c94 = clocksource_default_clock();
  _DAT_c0840c90 = 1;
  __clocksource_select(0);
  mutex_unlock(&DAT_c08167b0);
  return 0;
}
