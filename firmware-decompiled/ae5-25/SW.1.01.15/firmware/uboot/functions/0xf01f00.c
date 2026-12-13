// 功能：功能未能确认；可见将 0x40004 写入 _DAT_9c000068 的操作。
// 名称：FUN_00f01f00
// 地址：0xf01f00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f01f00(void)

{
  _DAT_9c000068 = 0x40004;
  FUN_00f5825c(100);
  _DAT_9c000068 = 0x40000;
  return 0;
}
