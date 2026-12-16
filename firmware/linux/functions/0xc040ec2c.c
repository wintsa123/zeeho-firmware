// 功能：读取内核栈第 n 个字：仅当目标地址与当前 sp 处于同一页时返回该字，否则返回 0
// 名称：regs_get_kernel_stack_nth
// 地址：0xc040ec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regs_get_kernel_stack_nth(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x34);
  if (((uVar1 + param_2 * 4 ^ uVar1) & 0xffffe000) == 0) {
    return *(undefined4 *)(uVar1 + param_2 * 4);
  }
  return 0;
}
