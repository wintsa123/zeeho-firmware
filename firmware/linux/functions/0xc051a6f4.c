// 功能：启动队列 bypass：递增 bypass 深度并置 bypass 标志，随后在死亡或排空条件下调用 __blk_drain_queue 与 synchronize_sched，等待既有 I/O 退场。
// 名称：blk_queue_bypass_start
// 地址：0xc051a6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_bypass_start(int param_1)

{
  disableIRQinterrupts();
  *(int *)(param_1 + 0x398) = *(int *)(param_1 + 0x398) + 1;
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x40;
  enableIRQinterrupts();
  if (*(int *)(param_1 + 0x204) << 0xb < 0) {
    disableIRQinterrupts();
    __blk_drain_queue(param_1,0);
    enableIRQinterrupts();
    synchronize_sched();
    return;
  }
  return;
}
