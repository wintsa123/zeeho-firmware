// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：blk_run_queue
// 地址：0xc0519c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_run_queue(void)

{
  disableIRQinterrupts();
  __blk_run_queue();
  return;
}
