// 功能：功能未能确认；可见对 func_0x000abb4c 的调用。
// 名称：FUN_00106af8
// 地址：0x106af8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106af8(undefined4 *param_1,undefined4 param_2)

{
  (*_DAT_0016928c)(1,6,param_1);
  func_0x000abb4c(*param_1,*(undefined2 *)(param_1 + 1));
  FUN_00105f84(param_2,0);
  return 0;
}
