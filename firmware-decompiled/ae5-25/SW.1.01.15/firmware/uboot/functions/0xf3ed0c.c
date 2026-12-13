// 功能：功能未能确认；可见将 0 写入 _DAT_9c000600 的操作。
// 名称：FUN_00f3ed0c
// 地址：0xf3ed0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3ed0c(int param_1)

{
  _DAT_9c000600 = 0;
  do {
  } while (param_1 != 0);
  return;
}
