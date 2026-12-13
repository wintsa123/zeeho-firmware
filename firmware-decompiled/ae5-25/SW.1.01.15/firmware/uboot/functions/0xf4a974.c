// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x114 处的操作。
// 名称：FUN_00f4a974
// 地址：0xf4a974
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4a974(int param_1)

{
  int iVar1;

  iVar1 = FUN_00f45c94();
  if (iVar1 != 0) {
    FUN_00f57fa0(iVar1,0,*(undefined4 *)(param_1 + 0xb4));
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  }
  *(undefined4 *)(param_1 + 0x114) = 0;
  return iVar1;
}
