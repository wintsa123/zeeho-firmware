// 功能：功能未能确认。
// 名称：FUN_00f25890
// 地址：0xf25890
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25890(uint param_1)

{
  _DAT_9c15003c = _DAT_9c15003c & 0xfffffffd | (param_1 & 1) << 1;
  return;
}
