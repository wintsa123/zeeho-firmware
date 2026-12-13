// 功能：功能未能确认。
// 名称：FUN_00f270b4
// 地址：0xf270b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f270b4(uint param_1)

{
  _DAT_9c000200 = (param_1 & 1 | 0x10000) << 6;
  return;
}
