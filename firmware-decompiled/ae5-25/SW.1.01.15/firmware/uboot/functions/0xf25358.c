// 功能：功能未能确认。
// 名称：FUN_00f25358
// 地址：0xf25358
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25358(uint param_1)

{
  _DAT_9c150018 = _DAT_9c150018 & 0xfffffc00 | param_1 & 0x3ff;
  return;
}
