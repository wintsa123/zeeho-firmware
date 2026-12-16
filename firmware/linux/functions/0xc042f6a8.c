// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：kthread_bind
// 地址：0xc042f6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_bind(int param_1)

{
  disableIRQinterrupts();
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x4000000;
  return;
}
