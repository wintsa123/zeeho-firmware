// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0x800 按位与的结果是否为零。
// 名称：FUN_00f4ad10
// 地址：0xf4ad10
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4ad10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f4aca8(param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00f4fc24(*(undefined4 *)(param_1 + 8),iVar1,param_3,0);
    return uVar2;
  }
  if ((_DAT_00f999e0 & 0x800) != 0) {
    FUN_00f19ce4("yaffs: Chunk %d not found zero instead\n");
  }
  FUN_00f57fa0(param_3,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xa4));
  return 0;
}
