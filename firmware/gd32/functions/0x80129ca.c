// 功能：返回表达式 *(uint *)(param_1 + 0xc) & 0xffff 的值。
// 名称：FUN_080129ca
// 地址：0x80129ca
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080129ca(int param_1)

{
  return *(uint *)(param_1 + 0xc) & 0xffff;
}
