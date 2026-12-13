// 功能：功能未能确认；函数体调用了 FUN_00f19ce4、FUN_00f3422c。
// 名称：FUN_00f17e58
// 地址：0xf17e58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f17e58(void)

{
  int iVar1;

  if (_DAT_00f97854 < 1) {
    FUN_00f19ce4("No storage devices, perhaps not \'usb start\'ed..?\n");
    return 1;
  }
  for (iVar1 = 0; iVar1 < _DAT_00f97854; iVar1 = iVar1 + 1) {
    FUN_00f19ce4("  Device %d: ",iVar1);
    FUN_00f3422c(&DAT_00f97610 + iVar1 * 0x74);
  }
  return 0;
}
