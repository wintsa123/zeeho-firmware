// 功能：功能未能确认；可见对 func_0x00089de8、func_0x00089e74 的调用。
// 名称：FUN_00100f60
// 地址：0x100f60
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f60(void)

{
  uint uVar1;

  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089de8(0x26);
  FUN_00100ecc();
  func_0x00089e74();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  return;
}
