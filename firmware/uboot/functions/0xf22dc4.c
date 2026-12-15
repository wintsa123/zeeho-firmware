// 功能：将 (byte)_DAT_9c007900 & 1 写入 *param_1。
// 名称：FUN_00f22dc4
// 地址：0xf22dc4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22dc4(byte *param_1)

{
  *param_1 = (byte)_DAT_9c007900 & 1;
  return;
}
