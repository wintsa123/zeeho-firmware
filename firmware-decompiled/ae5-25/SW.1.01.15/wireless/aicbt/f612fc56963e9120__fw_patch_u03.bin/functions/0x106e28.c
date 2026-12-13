// 功能：功能未能确认；可见对 func_0x00082a3c 的调用。
// 名称：entry_00106e28
// 地址：0x106e28
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106e28(void)

{
  if ((_DAT_00169554 & 0x2001) == 0) {
    do {
      FUN_001017f0(0,DAT_0010e510);
      func_0x00082a3c();
    } while (DAT_0010e514 == 1);
  }
  DAT_0010e4d8 = DAT_0010e4d8 + 1;
  if (DAT_0010df08 - 3U < 2) {
    _DAT_00169554 = _DAT_00169554 | 0x8000;
  }
  return;
}
