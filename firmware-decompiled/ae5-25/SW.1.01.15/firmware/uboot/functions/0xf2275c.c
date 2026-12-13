// 功能：将 (char)((_DAT_9c00788c & 0x1f) >> 4) 写入 *param_1。
// 名称：FUN_00f2275c
// 地址：0xf2275c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2275c(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c00788c & 0x1f) >> 4);
  return;
}
