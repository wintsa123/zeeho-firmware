// 功能：将地址 0x40010400 的数据与 param_1 按位或后写回。
// 名称：FUN_08011ca0
// 地址：0x8011ca0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011ca0(uint param_1)

{
  _DAT_40010400 = _DAT_40010400 | param_1;
  return;
}
