// 功能：返回表达式 (*(uint *)(param_1 + 0x18) & 0x7f) >> 4 的值。
// 名称：FUN_08011a6a
// 地址：0x8011a6a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08011a6a(int param_1)

{
  return (*(uint *)(param_1 + 0x18) & 0x7f) >> 4;
}
