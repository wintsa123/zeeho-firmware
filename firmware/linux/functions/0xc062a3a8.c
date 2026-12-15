// 功能：从参数相关的表达式中提取最低位。
// 名称：ethtool_op_get_link
// 地址：0xc062a3a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ethtool_op_get_link(int param_1)

{
  return ~(*(uint *)(param_1 + 0x30) >> 2) & 1;
}
