// 功能：对 *(uint *)(param_1 + 0xc) 先按掩码 0xfffffff7 取位，再并入 param_2 并写回。
// 名称：FUN_08012e88
// 地址：0x8012e88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e88(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7 | param_2;
  return;
}
