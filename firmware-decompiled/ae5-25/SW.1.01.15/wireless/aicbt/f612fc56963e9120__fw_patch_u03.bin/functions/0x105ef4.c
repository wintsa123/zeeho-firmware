// 功能：功能未能确认；可见对 func_0x000841f0 的调用。
// 名称：entry_00105ef4
// 地址：0x105ef4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105f4e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105ef4(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xfffffff7;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 8;
  }
  DAT_0010e510 = 0;
  DAT_0010e514 = 0;
  DAT_0010e50c = 0;
  if (DAT_0010df08 < 2) {
    DAT_0010e09a = 0xb;
  }
  else {
    DAT_0010e09a = 0xf;
    if (DAT_0010df08 - 3 < 2) {
      _DAT_00169554 = _DAT_00169554 | 0x8000;
    }
  }
  func_0x000841f0("ver:%s\n","- Jul 19 2022 19:29:56 - git 1ecb50b");
  return;
}
