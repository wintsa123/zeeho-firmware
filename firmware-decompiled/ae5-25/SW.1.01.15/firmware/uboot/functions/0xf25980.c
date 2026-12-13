// 功能：功能未能确认。
// 名称：FUN_00f25980
// 地址：0xf25980
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25980(uint param_1)

{
  _DAT_9c15003c = _DAT_9c15003c & 0xefffffff | (param_1 & 1) << 0x1c;
  return;
}
