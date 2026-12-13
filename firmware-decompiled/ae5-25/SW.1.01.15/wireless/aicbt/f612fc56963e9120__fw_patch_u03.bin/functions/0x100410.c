// 功能：功能未能确认；可见对 func_0x000d831c 的调用。
// 名称：FUN_00100410
// 地址：0x100410
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100410(void)

{
  (*(code *)&SUB_000ad7a4)();
  func_0x000d831c(6,*(undefined4 *)(_DAT_00162724 + 0x34));
  return;
}
