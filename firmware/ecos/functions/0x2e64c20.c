// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6a23e、FUN_ram_02d1a55c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e64c20
// 地址：0x2e64c20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e64c20(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
  iVar1 = *(int *)(unaff_gp + 0x2d98);
  piVar2 = (int *)(iVar1 + 8);
  do {
    if (*piVar2 == param_1) {
      *piVar2 = -1;
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)(iVar1 + 0x288));
  FUN_ram_02e6a23e();
  FUN_ram_02e6a23e(*(undefined4 *)(unaff_gp + 0x2d94));
  *(undefined4 *)(unaff_gp + -0x1de64) = 0;
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
  return 0;
}
