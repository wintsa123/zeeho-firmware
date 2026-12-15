// 功能：节结抢占调度循环：反复调用 __schedule(true) 直到当前线程的 TIF_NEED_RESCHED 标志清除(thread_info flags 高位测试)，用于内核态抢占点执行调度；调用者需已禁止抢占。
// 名称：preempt_schedule_common
// 地址：0xc06cd100
// 组件：Linux
// 反编译器：Ghidra 12.2

void preempt_schedule_common(void)

{
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  do {
    __schedule(1);
  } while (*(int *)((uint)&uStack_10 & 0xffffe000) << 0x1e < 0);
  return;
}
