// 功能：将 (char)((_DAT_9c007958 & 3) >> 1) 写入 *param_1。
// 名称：FUN_00f232e0
// 地址：0xf232e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f232e0(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c007958 & 3) >> 1);
  return;
}
