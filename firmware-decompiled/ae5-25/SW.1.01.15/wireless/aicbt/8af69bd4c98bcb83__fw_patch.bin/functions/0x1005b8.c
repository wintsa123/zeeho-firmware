// 功能：功能未能确认；可见对 func_0x000b3e4c 的调用。
// 名称：entry_001005b8
// 地址：0x1005b8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005b8(undefined4 param_1,int param_2)

{
  _DAT_00161a3c = 0;
  func_0x000b3e4c(param_1,param_2);
  *(undefined1 **)(*(int *)(&DAT_00162748 + param_2 * 4) + 0x1c) = &LAB_00105230_1;
  _DAT_00161a3c = 0x1005b9;
  return;
}
