// 功能：周期 tick 处理：更新 jiffies 计数，调用 do_timer、update_wall_time 和 update_process_times，并区分当前任务是用户态还是内核态采样。
// 名称：tick_periodic.constprop.0
// 地址：0xc044ea34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_periodic_constprop_0(void)

{
  bool bVar1;

  if (DAT_c08008b0 == 0) {
    _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
    bVar1 = CARRY4(_DAT_c0840d78,_DAT_c0840d80);
    _DAT_c0840d78 = _DAT_c0840d78 + _DAT_c0840d80;
    _DAT_c0840d7c = _DAT_c0840d84 + _DAT_c0840d7c + (uint)bVar1;
    do_timer(1);
    _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
    update_wall_time();
  }
  update_process_times((*(uint *)(DAT_c081cf74 + 0x40) & 0xf) == 0);
  return;
}
