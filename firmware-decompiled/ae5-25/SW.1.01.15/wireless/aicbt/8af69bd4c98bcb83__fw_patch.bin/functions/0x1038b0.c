// 功能：功能未能确认。
// 名称：FUN_001038b0
// 地址：0x1038b0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001038b0(void)

{
  int iVar1;

  iVar1 = _DAT_00162748;
  if (_DAT_00162748 == 0) {
    iVar1 = _DAT_0016274c;
  }
  return *(undefined4 *)(iVar1 + 0x34);
}
