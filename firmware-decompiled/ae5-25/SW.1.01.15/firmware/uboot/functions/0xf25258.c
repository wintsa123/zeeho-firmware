// 功能：功能未能确认。
// 名称：FUN_00f25258
// 地址：0xf25258
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25258(uint param_1)

{
  _DAT_9c150004 = _DAT_9c150004 & 0xff00ffff | (param_1 & 0xff) << 0x10;
  return;
}
