// 功能：功能未能确认；可见将 0 写入 _DAT_00f98050 的操作。
// 名称：FUN_00f3e798
// 地址：0xf3e798
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3e798(void)

{
  FUN_00f3e60c();
  _DAT_00f98050 = 0;
  return;
}
