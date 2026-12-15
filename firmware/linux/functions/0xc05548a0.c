// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：n_tty_packet_mode_flush.part.0
// 地址：0xc05548a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_packet_mode_flush_part_0(int param_1)

{
  disableIRQinterrupts();
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) | 1;
  __wake_up(*(int *)(param_1 + 0x138) + 0x14c,1,1,0);
  return;
}
