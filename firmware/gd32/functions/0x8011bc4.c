// 功能：将*(uint *)(param_2 * 0x14 + param_1 + 8) 与 0xffffbfff 按位与后写回。
// 名称：FUN_08011bc4
// 地址：0x8011bc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011bc4(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffbfff;
  return;
}
