// 功能：返回表达式 ((*(uint *)(param_1 + 0x34) ^ param_2) & 0xffffe000) == 0 的值。
// 名称：regs_within_kernel_stack
// 地址：0xc040ec18
// 组件：Linux
// 反编译器：Ghidra 12.2

bool regs_within_kernel_stack(int param_1,uint param_2)

{
  return ((*(uint *)(param_1 + 0x34) ^ param_2) & 0xffffe000) == 0;
}
