// 功能：功能未能确认；可见将 0 写入 DAT_00f833c0 的操作。
// 名称：FUN_00f11608
// 地址：0xf11608
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f11608(void)

{
  DAT_00f833c0 = 0;
  _DAT_00f833a8 = 0;
  FUN_00f11054();
  _DAT_00f83bc0 = &DAT_00f83bd0;
  FUN_00f115a4();
  return;
}
