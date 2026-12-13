// 功能：功能未能确认。
// 名称：FUN_00f2538c
// 地址：0xf2538c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2538c(uint param_1)

{
  _DAT_9c150018 = _DAT_9c150018 & 0xfe00ffff | (param_1 & 0x1ff) << 0x10;
  return;
}
