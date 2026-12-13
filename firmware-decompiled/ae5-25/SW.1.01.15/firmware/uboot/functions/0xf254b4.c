// 功能：功能未能确认。
// 名称：FUN_00f254b4
// 地址：0xf254b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f254b4(int param_1)

{
  _DAT_9c150020 = _DAT_9c150020 & 0x1ffffff | param_1 << 0x19;
  return;
}
