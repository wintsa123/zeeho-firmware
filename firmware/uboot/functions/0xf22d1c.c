// 功能：输入为零时清除 0x9c007900 的位 4，非零时置位。
// 名称：FUN_00f22d1c
// 地址：0xf22d1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22d1c(int param_1)

{
  if (param_1 == 0) {
    _DAT_9c007900 = _DAT_9c007900 & 0xffffffef;
  }
  else {
    _DAT_9c007900 = _DAT_9c007900 | 0x10;
  }
  return;
}
