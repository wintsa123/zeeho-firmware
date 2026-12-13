// 功能：功能未能确认。
// 名称：FUN_00f271bc
// 地址：0xf271bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f271bc(uint param_1)

{
  if (0xb < (param_1 & 0xf)) {
    param_1 = 0xb;
  }
  _DAT_9c000210 = (param_1 & 0xf | 0xf0000) << 8;
  return;
}
