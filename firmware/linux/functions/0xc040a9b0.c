// 功能：VFP 单精度路径，将非规格化数的有效位左移并调整指数。
// 名称：vfp_single_normalise_denormal
// 地址：0xc040a9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_normalise_denormal(short *param_1)

{
  uint uVar1;

  uVar1 = LZCOUNT(*(int *)(param_1 + 2)) - 1;
  if (uVar1 != 0) {
    *(int *)(param_1 + 2) = *(int *)(param_1 + 2) << (uVar1 & 0xff);
    *param_1 = (*param_1 + 1) - (short)uVar1;
  }
  return;
}
