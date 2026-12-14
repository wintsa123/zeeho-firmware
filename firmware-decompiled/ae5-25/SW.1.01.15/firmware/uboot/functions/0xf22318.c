// 功能：输入为零时清除 0x9c007880 的位 1，非零时置位。
// 名称：FUN_00f22318
// 地址：0xf22318
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22318(int param_1)

{
  if (param_1 == 0) {
    _DAT_9c007880 = _DAT_9c007880 & 0xfffffffd;
  }
  else {
    _DAT_9c007880 = _DAT_9c007880 | 2;
  }
  return;
}
