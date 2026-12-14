// 功能：厂商连续内存声明入口：把请求大小、对齐与地址上限等参数转交 __declare_contiguous，完成 CMA 连续区申请并返回结果。
// 名称：gcma_declare_contiguous
// 地址：0xc07e76ee
// 组件：Linux
// 反编译器：Ghidra 12.2

void gcma_declare_contiguous(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  int *in_stack_00000008;

  iVar1 = __declare_contiguous();
  uVar2 = extraout_r2;
  iVar3 = extraout_r3;
  if (-1 < iVar1) {
    iVar3 = *in_stack_00000008;
    uVar2 = 0xff;
  }
  if (-1 < iVar1) {
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  }
  return;
}
