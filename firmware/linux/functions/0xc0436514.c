// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：vtime_init_idle
// 地址：0xc0436514
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_init_idle(int param_1)

{
  disableIRQinterrupts();
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 2;
  *(undefined4 *)(param_1 + 0x2a0) = 0xffff8ad0;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  return;
}
