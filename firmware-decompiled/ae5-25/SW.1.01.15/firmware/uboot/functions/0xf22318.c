// 功能：功能未能确认；可见对 _DAT_9c007880 执行掩码为 0xfffffffd 的按位与操作。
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
