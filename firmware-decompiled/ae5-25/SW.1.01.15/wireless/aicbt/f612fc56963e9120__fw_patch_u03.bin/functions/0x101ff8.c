// 功能：功能未能确认；可见对 func_0x000841f0 的调用。
// 名称：FUN_00101ff8
// 地址：0x101ff8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101ff8(int param_1)

{
  func_0x000841f0("mdll_rec:%x\n",param_1);
  if (param_1 != 0) {
    do {
    } while ((_DAT_40344080 & 4) == 0);
    _DAT_40344058 = _DAT_40344058 & 0xffc1ffff | 0x200000;
  }
  return;
}
