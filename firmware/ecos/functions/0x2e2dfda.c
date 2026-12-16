// 功能：将 (byte)_DAT_ram_9c007a80 & 1 写入 *param_1。
// 名称：FUN_ram_02e2dfda
// 地址：0x2e2dfda
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2dfda(byte *param_1)

{
  *param_1 = (byte)_DAT_ram_9c007a80 & 1;
  return;
}
