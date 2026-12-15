// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：put_ldops
// 地址：0xc05579b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_ldops(int param_1)

{
  disableIRQinterrupts();
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  module_put(*(undefined4 *)(param_1 + 0x48));
  return;
}
