// 功能：将*(uint *)((param_2 >> 6) + param_1) 与 ~(1 << (param_2 & 0x1f)) 按位与后写回。
// 名称：FUN_08012f0c
// 地址：0x8012f0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012f0c(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}
