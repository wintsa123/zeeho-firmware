// 功能：条件重调度点(_cond_resched)：当抢占计数为0且当前线程 TIF_NEED_RESCHED 置位时，调用 preempt_schedule_common 执行一次抢占调度并返回1，表示发生过调度；否则返回由 thread_info flags 低位计算出的值(未调度时为0)。
// 名称：_cond_resched
// 地址：0xc06cd11c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _cond_resched(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  uVar1 = 0;
  if (((uint *)((uint)(auStack_88 + 0x80) & 0xffffe000))[1] == 0) {
    uVar2 = *(uint *)((uint)(auStack_88 + 0x80) & 0xffffe000);
    uVar1 = (uVar2 & 3) >> 1;
    if ((int)(uVar2 << 0x1e) < 0) {
      preempt_schedule_common(uVar1);
      return 1;
    }
  }
  return uVar1;
}
