// 功能：将 ~param_2 写入 *(uint *)(param_1 + 0x10)。
// 名称：FUN_08012a9e
// 地址：0x8012a9e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012a9e(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = ~param_2;
  return;
}
