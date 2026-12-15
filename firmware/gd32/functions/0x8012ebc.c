// 功能：对 *(uint *)(param_1 + 0x14) 先按掩码 0xffffff7f 取位，再并入 param_2 并写回。
// 名称：FUN_08012ebc
// 地址：0x8012ebc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012ebc(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff7f | param_2;
  return;
}
