// 功能：功能未能确认。
// 名称：FUN_00f25c8c
// 地址：0xf25c8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25c8c(uint param_1)

{
  _DAT_9c150078 = _DAT_9c150078 & 0xfffffffe | param_1 & 1;
  return;
}
