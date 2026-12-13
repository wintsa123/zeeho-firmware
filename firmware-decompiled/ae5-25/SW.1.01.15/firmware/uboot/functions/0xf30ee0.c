// 功能：返回表达式 (param_1 & 0xf) == 1 的值。
// 名称：FUN_00f30ee0
// 地址：0xf30ee0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f30ee0(uint param_1)

{
  return (param_1 & 0xf) == 1;
}
