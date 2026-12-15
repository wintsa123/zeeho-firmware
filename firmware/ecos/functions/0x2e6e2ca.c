// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e698c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e2ca
// 地址：0x2e6e2ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e2ca(void)

{
  int iVar1;
  int unaff_gp;

  *(int *)(*(int *)(unaff_gp + 0x3880) + 0x34) = *(int *)(*(int *)(unaff_gp + 0x3880) + 0x34) + -1;
  *(int *)(unaff_gp + -0x1e674) = *(int *)(unaff_gp + -0x1e674) + 1;
  iVar1 = *(int *)(unaff_gp + -0x1e674) + -1;
  if (iVar1 == 0) {
    FUN_ram_02e698c2();
    return;
  }
  *(int *)(unaff_gp + -0x1e674) = iVar1;
  return;
}
