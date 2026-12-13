// 功能：功能未能确认；可见将 10 写入 _DAT_9c00f900 的操作。
// 名称：FUN_00f093ec
// 地址：0xf093ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f093ec(void)

{
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  _DAT_9c00f900 = 10;
  do {
  } while ((_DAT_9c00f904 & 1) == 0);
  return;
}
