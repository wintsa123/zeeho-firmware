// 功能：功能未能确认；可见对 _DAT_9c007900 执行掩码为 0xffff7fff 的按位与操作。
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
