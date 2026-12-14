// 功能：输入为零时清除 0x9c007900 的位 15，非零时置位。
// 名称：FUN_00f22c2c
// 地址：0xf22c2c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22c2c(int param_1)

{
  if (param_1 == 0) {
    _DAT_9c007900 = _DAT_9c007900 & 0xffff7fff;
  }
  else {
    _DAT_9c007900 = _DAT_9c007900 | 0x8000;
  }
  return;
}
