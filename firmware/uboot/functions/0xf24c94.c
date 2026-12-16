// 功能：将 (char)((_DAT_9c008024 & 0x7ff) >> 10) 写入 *param_1。
// 名称：FUN_00f24c94
// 地址：0xf24c94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24c94(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c008024 & 0x7ff) >> 10);
  return;
}
