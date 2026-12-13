// 功能：功能未能确认；可见对 func_0x000abe24、func_0x000bbaa4 的调用。
// 名称：FUN_00107b28
// 地址：0x107b28
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107b28(undefined4 *param_1,undefined4 param_2)

{
  (*_DAT_00169298)(1,6,param_1);
  func_0x000abe24(*param_1,*(undefined2 *)(param_1 + 1));
  func_0x000bbaa4(param_1);
  FUN_00106f88(param_2,0);
  return 0;
}
