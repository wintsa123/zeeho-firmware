// 功能：功能未能确认。
// 名称：dma_contiguous_early_fixup
// 地址：0xc07e02c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_contiguous_early_fixup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c07f8000;
  iVar1 = DAT_c07f8000 * 2;
  DAT_c07f8000 = DAT_c07f8000 + 1;
  (&DAT_c07f8004)[iVar1] = param_1;
  (&DAT_c07f8008)[iVar2 * 2] = param_2;
  return;
}
