// 功能：空闲态超时睡眠(schedule_timeout_idle)：把当前任务状态置为 TASK_IDLE(0x402，不参与负载统计的可中断空闲等待)，再调用 schedule_timeout 等待超时。
// 名称：schedule_timeout_idle
// 地址：0xc06ce8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_idle(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 0x402;
  schedule_timeout();
  return;
}
