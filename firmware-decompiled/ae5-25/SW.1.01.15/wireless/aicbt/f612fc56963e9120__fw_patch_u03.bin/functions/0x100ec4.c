// 功能：功能未能确认；可见对 func_0x00089e18、func_0x00089ea4 的调用。
// 名称：FUN_00100ec4
// 地址：0x100ec4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ec4(void)

{
  uint uVar1;

  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089e18(0x26);
  FUN_00100e30();
  func_0x00089ea4();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  return;
}
