// 功能：功能未能确认。
// 名称：FUN_00f252c0
// 地址：0xf252c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f252c0(uint param_1)

{
  _DAT_9c150010 = _DAT_9c150010 & 0xffffffc0 | param_1 & 0x3f;
  return;
}
