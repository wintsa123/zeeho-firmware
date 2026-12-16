// 功能：禁用 pid_allocation。
// 名称：disable_pid_allocation
// 地址：0xc042e6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void disable_pid_allocation(int param_1)

{
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0x7fffffff;
  enableIRQinterrupts();
  return;
}
