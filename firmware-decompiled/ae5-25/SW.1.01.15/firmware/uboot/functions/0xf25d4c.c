// 功能：功能未能确认。
// 名称：FUN_00f25d4c
// 地址：0xf25d4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25d4c(uint param_1)

{
  _DAT_9c150090 = _DAT_9c150090 & 0xfffff8ff | (param_1 & 7) << 8;
  return;
}
