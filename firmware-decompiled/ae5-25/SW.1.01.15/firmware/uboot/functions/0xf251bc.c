// 功能：功能未能确认。
// 名称：FUN_00f251bc
// 地址：0xf251bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f251bc(int param_1)

{
  _DAT_9c150000 = _DAT_9c150000 & 0xffffff | param_1 << 0x18;
  return;
}
