// 功能：功能未能确认。
// 名称：FUN_00f22a84
// 地址：0xf22a84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22a84(uint param_1,uint param_2)

{
  _DAT_9c0078d0 = _DAT_9c0078d0 & 0xffffe000 | param_1 & 0x1fff;
  _DAT_9c0078d4 = _DAT_9c0078d4 & 0xffffe000 | param_2 & 0x1fff;
  return;
}
