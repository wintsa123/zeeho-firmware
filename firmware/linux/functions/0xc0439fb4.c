// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__wake_up
// 地址：0xc0439fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up(void)

{
  disableIRQinterrupts();
  __wake_up_common();
  return;
}
