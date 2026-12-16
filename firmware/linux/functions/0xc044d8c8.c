// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：alarm_start
// 地址：0xc044d8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  alarmtimer_enqueue(&DAT_c0840d1c + *(int *)(param_1 + 0x4c) * 0x10,param_1);
  hrtimer_start_range_ns
            (param_1 + 0x18,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,0)
  ;
  return;
}
