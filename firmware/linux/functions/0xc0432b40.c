// 功能：更新运行队列时钟：读取 sched_clock_cpu(0)，计算与 rq->clock 的差值，更新 rq clock 与 clock_task 以保持调度记账单调。
// 名称：update_rq_clock.part.0
// 地址：0xc0432b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_rq_clock_part_0(int param_1)

{
  longlong lVar1;
  longlong lVar2;

  lVar2 = sched_clock_cpu(0);
  lVar1 = lVar2 - *(longlong *)(param_1 + 0x470);
  if (-1 < lVar1) {
    *(longlong *)(param_1 + 0x470) = lVar2;
    *(longlong *)(param_1 + 0x478) = lVar1 + *(longlong *)(param_1 + 0x478);
  }
  return;
}
