// 功能：功能未能确认。
// 名称：FUN_00f25324
// 地址：0xf25324
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25324(uint param_1)

{
  _DAT_9c150014 = _DAT_9c150014 & 0xff00ffff | (param_1 & 0xff) << 0x10;
  return;
}
