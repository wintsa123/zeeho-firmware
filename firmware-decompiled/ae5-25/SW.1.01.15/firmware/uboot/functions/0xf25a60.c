// 功能：功能未能确认。
// 名称：FUN_00f25a60
// 地址：0xf25a60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25a60(uint param_1)

{
  _DAT_9c150044 = _DAT_9c150044 & 0xffefffff | (param_1 & 1) << 0x14;
  return;
}
