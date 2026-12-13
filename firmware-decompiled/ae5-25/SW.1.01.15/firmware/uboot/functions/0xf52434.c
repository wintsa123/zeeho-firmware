// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0x50000 按位与的结果是否为零。
// 名称：FUN_00f52434
// 地址：0xf52434
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f52434(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((_DAT_00f999e0 & 0x50000) == 0) {
    return;
  }
  iVar1 = FUN_00f4f820();
  iVar2 = *(int *)(param_1 + 0xd4c) - iVar1;
  if (iVar2 == 0) {
    return;
  }
  if ((_DAT_00f999e0 & 0xf0000000) != 0) {
    FUN_00f19ce4("yaffs: Freechunks verification failure %d %d %d\n",*(int *)(param_1 + 0xd4c),iVar1
                 ,iVar2,param_4);
  }
  _DAT_00f9d030 = _DAT_00f9d030 + 1;
  return;
}
