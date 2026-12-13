// 功能：功能未能确认；可见将 param_2 写入 _DAT_00162128 的操作。
// 名称：FUN_00107520
// 地址：0x107520
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107520(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_00162128 = param_2;
  _DAT_0016212c = param_1;
  _DAT_00162130 = param_3;
  _DAT_00162134 = param_4;
  _DAT_40071010 = param_1;
  _DAT_4007101c = _DAT_4007101c | param_2;
  _DAT_40071020 = param_2 | _DAT_40071020;
  _DAT_40071008 = _DAT_40071008 | 1;
  return;
}
