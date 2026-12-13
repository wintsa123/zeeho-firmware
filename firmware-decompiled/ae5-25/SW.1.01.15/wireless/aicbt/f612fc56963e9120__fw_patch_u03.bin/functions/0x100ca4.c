// 功能：功能未能确认；可见对 func_0x00088ca4、func_0x00088ea8 的调用。
// 名称：FUN_00100ca4
// 地址：0x100ca4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ca4(int param_1)

{
  if (param_1 == 1) {
    func_0x00088ca4();
    entry_00100910();
  }
  else if (param_1 - 2U < 2) {
    func_0x00088ea8();
    _DAT_4034201c = _DAT_4034201c | 0x40000000;
    entry_00100b34();
    if (-1 < (int)(_DAT_40344058 << 10)) {
      _DAT_40344058 = _DAT_40344058 & 0xff7fffff | 0x800000;
    }
  }
  return;
}
