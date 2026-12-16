// 功能：配置单次 tick 设备：设置事件处理函数，切换到 ONESHOT 状态，并以下一次 tick 或 hrtimer 到期时间编程事件。
// 名称：tick_setup_oneshot
// 地址：0xc044ef70
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_setup_oneshot(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  *param_1 = param_2;
  clockevents_switch_state(param_1,3);
  clockevents_program_event(param_1,1,param_3,param_4,1);
  return;
}
