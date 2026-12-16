// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__srcu_read_unlock
// 地址：0xc0442c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void __srcu_read_unlock(int param_1,int param_2)

{
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *(int *)(*(int *)(param_1 + 4) + param_2 * 4) + -1
  ;
  return;
}
