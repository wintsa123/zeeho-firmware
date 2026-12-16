// 功能：处理 alarmtimer 到期事件：关中断读取到期时间，按 POSIX 定时器语义产生 signal 事件，并前推到下一个周期。
// 名称：alarm_handle_timer
// 地址：0xc044dd90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 alarm_handle_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;

  disableIRQinterrupts();
  uVar1 = 1;
  if (((*(uint *)(param_1 + -0x14) & 0xfffffffb) != 1) &&
     (uVar3 = posix_timer_event(param_1 + -0x40,0), uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20),
     (int)uVar3 != 0)) {
    uVar2 = *(uint *)(param_1 + -0x28);
    *(uint *)(param_1 + -0x28) = uVar2 + 1;
    *(uint *)(param_1 + -0x24) = *(int *)(param_1 + -0x24) + (uint)(0xfffffffe < uVar2);
  }
  if (*(int *)(param_1 + 0x5c) == 0 && *(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  lVar4 = alarm_forward(param_1,uVar1,param_3,param_4,*(undefined4 *)(param_1 + 0x58),
                        *(undefined4 *)(param_1 + 0x5c));
  *(longlong *)(param_1 + -0x28) = lVar4 + *(longlong *)(param_1 + -0x28);
  return 1;
}
