// 功能：将*(uint *)(param_1 + 0xc) 与 0xffffdfff 按位与后写回。
// 名称：FUN_08012e7e
// 地址：0x8012e7e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e7e(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffdfff;
  return;
}
