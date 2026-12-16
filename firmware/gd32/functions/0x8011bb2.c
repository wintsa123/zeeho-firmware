// 功能：将*(uint *)(param_2 * 0x14 + param_1 + 8) 与 0xffffffdf 按位与后写回。
// 名称：FUN_08011bb2
// 地址：0x8011bb2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011bb2(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffffdf;
  return;
}
