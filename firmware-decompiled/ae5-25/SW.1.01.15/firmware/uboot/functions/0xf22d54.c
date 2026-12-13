// 功能：功能未能确认。
// 名称：FUN_00f22d54
// 地址：0xf22d54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22d54(uint param_1)

{
  _DAT_9c007900 = _DAT_9c007900 & 0xfffffff3 | (param_1 & 3) << 2;
  return;
}
