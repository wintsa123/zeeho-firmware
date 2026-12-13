// 功能：功能未能确认；可见将 1 写入 _DAT_00f97400 的操作。
// 名称：FUN_00f15ac0
// 地址：0xf15ac0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f15ac0(void)

{
  int iVar1;

  if (DAT_00f97404 != '\0') {
    _DAT_00f97400 = 1;
    DAT_00f97404 = '\0';
    FUN_00f16bac();
    iVar1 = FUN_00f40418(0);
    if (iVar1 != 0) {
      FUN_00f19ce4("failed to stop USB controller %d\n",0);
    }
    iVar1 = FUN_00f40418(1);
    if (iVar1 != 0) {
      FUN_00f19ce4("failed to stop USB controller %d\n",1);
    }
  }
  return 0;
}
