// 功能：重启 nohz tick：取消高精度定时器，恢复已保存的到期时间，向前推进后根据模式选择启动 hrtimer 或直接编程 tick 事件。
// 名称：tick_nohz_restart.constprop.0
// 地址：0xc044f2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_nohz_restart_constprop_0(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r1;

  hrtimer_cancel(&DAT_c0816cc0);
  DAT_c0816cd0 = DAT_c0816cf8;
  DAT_c0816cd4 = DAT_c0816cfc;
  DAT_c0816cd8 = DAT_c0816cf8;
  DAT_c0816cdc = DAT_c0816cfc;
  hrtimer_forward(&DAT_c0816cc0,extraout_r1,param_1,param_2,_DAT_c0840d80,_DAT_c0840d84);
  if (DAT_c0816cf4 == 2) {
    hrtimer_start_range_ns(&DAT_c0816cc0);
    return;
  }
  tick_program_event(DAT_c0816cd0,DAT_c0816cd4,1);
  return;
}
