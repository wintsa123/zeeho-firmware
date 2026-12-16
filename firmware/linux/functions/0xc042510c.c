// 功能：从任务信号队列取出一个待处理信号：先私有后共享队列，收集 siginfo、处理 SIGALRM 定时器、更新 TIF_SIGPENDING 与 jobctl 标志，返回信号号。
// 名称：dequeue_signal
// 地址：0xc042510c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dequeue_signal(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_21;

  cStack_21 = '\0';
  iVar2 = next_signal(param_1 + 0x358);
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_1 + 0x338) + 0x20;
    iVar2 = next_signal(iVar4);
    if (iVar2 == 0) {
      recalc_sigpending();
      return 0;
    }
    collect_signal(iVar2,iVar4,param_3,&cStack_21);
    if (iVar2 == 0xe) {
      iVar4 = *(int *)(param_1 + 0x338);
      bVar1 = *(byte *)(iVar4 + 0x80);
      if (((bVar1 & 1) == 0) && (*(int *)(iVar4 + 0x94) != 0 || *(int *)(iVar4 + 0x90) != 0)) {
        (**(code **)(*(int *)(iVar4 + 0x7c) + 0x14))(&uStack_30);
        iVar3 = *(int *)(param_1 + 0x338);
        iStack_40 = *(int *)(iVar3 + 0x90);
        iStack_3c = *(undefined4 *)(iVar3 + 0x94);
        hrtimer_forward(iVar4 + 0x58,iVar3,uStack_30,uStack_2c);
        iStack_40 = *(uint *)(iVar4 + 0x68) - *(uint *)(iVar4 + 0x70);
        iStack_3c = (*(int *)(iVar4 + 0x6c) - *(int *)(iVar4 + 0x74)) -
                    (uint)(*(uint *)(iVar4 + 0x68) < *(uint *)(iVar4 + 0x70));
        uStack_38 = bVar1 & 1;
        hrtimer_start_range_ns(iVar4 + 0x58);
        recalc_sigpending();
      }
      else {
        recalc_sigpending();
      }
      goto LAB_c042515c;
    }
    recalc_sigpending();
  }
  else {
    collect_signal(iVar2,param_1 + 0x358,param_3,&cStack_21);
    recalc_sigpending();
  }
  if ((iVar2 < 0x20) && ((int)((0x3c0000U >> (iVar2 - 1U & 0xff)) << 0x1f) < 0)) {
    iVar4 = *(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc);
    *(uint *)(iVar4 + 0x1a8) = *(uint *)(iVar4 + 0x1a8) | 0x10000;
  }
LAB_c042515c:
  if (cStack_21 == '\0') {
    return iVar2;
  }
  do_schedule_next_timer(param_3);
  return iVar2;
}
