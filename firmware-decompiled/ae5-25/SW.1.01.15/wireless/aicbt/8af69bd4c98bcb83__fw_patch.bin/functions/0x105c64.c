// 功能：功能未能确认；可见对 func_0x00080e6c 的调用。
// 名称：FUN_00105c64
// 地址：0x105c64
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105c64(void)

{
  _DAT_40044108 = 0x400000;
  func_0x00080e6c(0x100);
  FUN_00105c48();
  return;
}
