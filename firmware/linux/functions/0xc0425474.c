// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：signal_wake_up_state
// 地址：0xc0425474
// 组件：Linux
// 反编译器：Ghidra 12.2

void signal_wake_up_state(int param_1,uint param_2)

{
  disableIRQinterrupts();
  **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) | 1;
  wake_up_state(param_1,param_2 | 1);
  return;
}
