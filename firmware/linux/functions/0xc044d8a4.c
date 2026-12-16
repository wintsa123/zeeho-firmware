// 功能：将 alarmtimer 插入 timerqueue：若已有队列节点则先 timerqueue_del，再按到期时间 timerqueue_add 并更新节点时间。
// 名称：alarmtimer_enqueue
// 地址：0xc044d8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarmtimer_enqueue(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int extraout_r3;

  iVar1 = *(int *)(param_2 + 0x50) << 0x1f;
  if (iVar1 < 0) {
    timerqueue_del();
    iVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  timerqueue_add(param_1,param_2,param_3,iVar1,param_4);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 1;
  return;
}
