// 功能：功能未能确认；可见对 func_0x000b4134 的调用。
// 名称：entry_00100684
// 地址：0x100684
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100684(undefined4 param_1,int param_2)

{
  _DAT_00161a3c = 0;
  func_0x000b4134(param_1,param_2);
  *(undefined1 **)(*(int *)(&DAT_00162754 + param_2 * 4) + 0x1c) = &LAB_00106054_1;
  _DAT_00161a3c = 0x100685;
  return;
}
