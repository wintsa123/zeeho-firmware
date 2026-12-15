// 功能：将 (char)((_DAT_9c007958 & 0x7f) >> 6) 写入 *param_1。
// 名称：FUN_00f231d0
// 地址：0xf231d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f231d0(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c007958 & 0x7f) >> 6);
  return;
}
