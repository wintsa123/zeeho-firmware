// 功能：按记录编号和方向计算表项地址，单项步长 0x1c，编号或方向无效时返回表基址。
// 名称：FUN_0802ee4c
// 地址：0x802ee4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0802ee4c(uint param_1,int param_2)

{
  if (5 < param_1) {
    return _DAT_20000210;
  }
  if (param_2 == 1) {
    return _DAT_20000210 + param_1 * 0x1c;
  }
  if (param_2 == 0) {
    return param_1 * 0x1c + 0x38 + _DAT_20000210;
  }
  return _DAT_20000210;
}
