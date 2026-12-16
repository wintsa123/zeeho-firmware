// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：rt_mutex_adjust_prio
// 地址：0xc043b4b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_adjust_prio(void)

{
  disableIRQinterrupts();
  __rt_mutex_adjust_prio();
  return;
}
