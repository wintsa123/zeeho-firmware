// 功能：返回表达式 ((1 << (param_1 & 0xff) | _DAT_20007674) & 0xffff) == 9 的值。
// 名称：FUN_080337b4
// 地址：0x80337b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080337b4(uint param_1)

{
  return ((1 << (param_1 & 0xff) | _DAT_20007674) & 0xffff) == 9;
}
