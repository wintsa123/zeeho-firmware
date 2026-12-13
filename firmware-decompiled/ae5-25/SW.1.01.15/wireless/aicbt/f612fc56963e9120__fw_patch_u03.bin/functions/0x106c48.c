// 功能：功能未能确认；可见对 func_0x00080e84 的调用。
// 名称：FUN_00106c48
// 地址：0x106c48
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106c48(void)

{
  _DAT_40044108 = 0x400000;
  func_0x00080e84(0x100);
  FUN_00106c2c();
  return;
}
