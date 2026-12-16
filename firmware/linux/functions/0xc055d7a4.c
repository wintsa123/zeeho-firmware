// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：compute_shiftstate
// 地址：0xc055d7a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void compute_shiftstate(void)

{
  disableIRQinterrupts();
  do_compute_shiftstate();
  return;
}
