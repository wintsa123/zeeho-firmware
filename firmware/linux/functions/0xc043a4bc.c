// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：complete
// 地址：0xc043a4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete(int *param_1)

{
  disableIRQinterrupts();
  *param_1 = *param_1 + 1;
  __wake_up_locked(param_1 + 1,3);
  return;
}
