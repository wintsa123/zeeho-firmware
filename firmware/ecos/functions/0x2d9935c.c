// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d99344，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9935c
// 地址：0x2d9935c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9935c(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d99344(*(undefined4 *)(unaff_gp + -0x1e15c),param_1);
  iVar1 = *(int *)(unaff_gp + -0x1e15c) + 4;
  *(int *)(unaff_gp + -0x1e15c) = iVar1;
  if (*(int *)(unaff_gp + -0x1e158) <= iVar1) {
    *(int *)(unaff_gp + -0x1e15c) = iVar1 - *(int *)(unaff_gp + -0x1e158);
  }
  return;
}
