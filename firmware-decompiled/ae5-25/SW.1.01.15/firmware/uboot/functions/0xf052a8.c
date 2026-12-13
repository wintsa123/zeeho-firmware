// 功能：功能未能确认；可见将 0x7d 写入 _DAT_9c000d18 的操作。
// 名称：FUN_00f052a8
// 地址：0xf052a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f052a8(void)

{
  _DAT_9c000d18 = 0x7d;
  _DAT_9c000d14 = 0x7f;
  _DAT_9c000d20 = 0x707;
  return;
}
