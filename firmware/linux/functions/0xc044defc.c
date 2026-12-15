// 功能：尝试取消 alarmtimer：关中断并从 timerqueue 摘除，再调用 hrtimer_try_to_cancel 取消底层定时器，返回取消尝试结果。
// 名称：alarm_try_to_cancel
// 地址：0xc044defc
// 组件：Linux
// 反编译器：Ghidra 12.2

int alarm_try_to_cancel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  disableIRQinterrupts();
  iVar1 = hrtimer_try_to_cancel(param_1 + 0x18);
  if ((iVar1 < 0) || (iVar2 = *(int *)(param_1 + 0x50) << 0x1f, -1 < iVar2)) {
    return iVar1;
  }
  timerqueue_del(&DAT_c0840d1c + iVar3 * 0x10,param_1,extraout_r2,iVar2,param_4);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffe;
  return iVar1;
}
