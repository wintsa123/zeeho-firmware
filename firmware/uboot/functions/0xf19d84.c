// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19c44、FUN_00f19c20，根据条件分支处理，返回处理结果。
// 名称：FUN_00f19d84
// 地址：0xf19d84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f19d84(void)

{
  int iVar1;
  int unaff_r9;

  if ((((_DAT_00f9794c == 0) && (*(int *)(unaff_r9 + 0x1c) != 0)) &&
      (iVar1 = FUN_00f19c44(), iVar1 != 0)) && (iVar1 = FUN_00f19c20(), iVar1 == 3)) {
    _DAT_00f97948 = 1;
    return 1;
  }
  return 0;
}
