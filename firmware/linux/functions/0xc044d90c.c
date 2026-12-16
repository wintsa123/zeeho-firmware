// 功能：重启 alarmtimer 硬件定时器：在关中断保护下重新入队，并调用 hrtimer_start_range_ns 按绝对到期时间启动底层 hrtimer。
// 名称：alarm_restart
// 地址：0xc044d90c
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_restart(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x4c);
  disableIRQinterrupts();
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  hrtimer_start_range_ns(param_1 + 0x18,param_2,uVar2,uVar3,0,0,0);
  alarmtimer_enqueue(&DAT_c0840d1c + iVar1 * 0x10,param_1);
  return;
}
