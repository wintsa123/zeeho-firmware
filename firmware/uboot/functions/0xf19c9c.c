// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3e3f0，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x28 处的函数指针间接调用。
// 名称：FUN_00f19c9c
// 地址：0xf19c9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f19c9c(undefined4 param_1)

{
  int iVar1;
  int unaff_r9;

  if ((*(uint *)(unaff_r9 + 4) & 4) != 0) {
    return;
  }
  if (*(int *)(unaff_r9 + 0x1c) == 0) {
    return;
  }
  if ((*(uint *)(unaff_r9 + 4) & 2) == 0) {
    iVar1 = FUN_00f3e3f0();
    (**(code **)(iVar1 + 0x28))(param_1);
    return;
  }
  (**(code **)(_DAT_00f979d0 + 0x24))();
  return;
}
