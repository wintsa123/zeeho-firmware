// 功能：nohz 模式下的时钟事件回调：清空临近到期状态，更新 jiffies 和进程统计，并推进调度 hrtimer、重新编程下一次 tick。
// 名称：tick_nohz_handler
// 地址：0xc044f214
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_nohz_handler(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = DAT_c081cf74;
  ktime_get(&uStack_20);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  if (DAT_c08008b0 == -1) {
    DAT_c08008b0 = 0;
  }
  else if (DAT_c08008b0 != 0) goto LAB_c044f252;
  tick_do_update_jiffies64(uStack_20,uStack_1c);
LAB_c044f252:
  tick_sched_handle(&DAT_c0816cc0,uVar1);
  if (DAT_c0816d04 == 0) {
    hrtimer_forward(&DAT_c0816cc0,&DAT_c0840d80,uStack_20,uStack_1c,_DAT_c0840d80,_DAT_c0840d84);
    tick_program_event(DAT_c0816cd0,DAT_c0816cd4,1);
    return;
  }
  return;
}
