// 功能：功能未能确认；可见将 0 写入 _DAT_00f97a94 的操作。
// 名称：FUN_00f2aee8
// 地址：0xf2aee8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2aee8(void)

{
  int iVar1;

  _DAT_00f97a94 = 0;
  iVar1 = _DAT_00f97a90;
  while( true ) {
    if (*(byte *)(iVar1 + 0x12) == 0) {
      return;
    }
    if (7 < *(byte *)(iVar1 + 0x12)) break;
    _DAT_00f97a94 = _DAT_00f97a94 + 1;
    iVar1 = iVar1 + 4;
    if (_DAT_00f97a94 == 0x14) {
      return;
    }
  }
  _DAT_00f97a94 = 0;
  return;
}
