// 功能：返回表达式 (param_1 & 0x7ffffff) >> 0xb 的值。
// 名称：FUN_0803ce68
// 地址：0x803ce68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0803ce68(uint param_1)

{
  return (param_1 & 0x7ffffff) >> 0xb;
}
