// 功能：启动完成时选定最终 clocksource：持锁获取默认时钟源，若尚未选择则调用 __clocksource_select 切换到最合适的已注册时钟源。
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
