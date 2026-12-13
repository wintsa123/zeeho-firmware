// 功能：功能未能确认；可见将 0x120012 写入 _DAT_9c0000f4 的操作。
// 名称：FUN_00f05990
// 地址：0xf05990
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f05990(void)

{
  _DAT_9c0000f4 = 0x120012;
  _DAT_9c000634 = 1;
  _DAT_9c000630 = 0x4a4b;
  return;
}
