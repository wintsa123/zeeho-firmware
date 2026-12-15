// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6d5e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6d748
// 地址：0x2e6d748
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d748(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02e6869e(unaff_gp + -0x236d4);
  iVar1 = *(int *)(unaff_gp + 0x5f14);
  for (iVar2 = 0; iVar2 != iVar1 * 0x14; iVar2 = iVar2 + 0x14) {
    if (*(int *)(unaff_gp + 0x5e74 + iVar2) != 0) {
      *(undefined4 *)(unaff_gp + 0x5e74 + iVar2) = 1;
    }
  }
  FUN_ram_02e6d5e4();
  return;
}
