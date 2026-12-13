// 功能：将 (char)((_DAT_9c007900 & 0xf) >> 2) 写入 *param_1。
// 名称：FUN_00f22d6c
// 地址：0xf22d6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22d6c(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c007900 & 0xf) >> 2);
  return;
}
