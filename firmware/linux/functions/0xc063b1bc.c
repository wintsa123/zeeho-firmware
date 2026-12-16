// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：rx_queue_release
// 地址：0xc063b1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rx_queue_release(int param_1)

{
  int *piVar1;

  __memzero(param_1,0x24);
  disableIRQinterrupts();
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 0x29c);
  *piVar1 = *piVar1 + -1;
  return;
}
