// 功能：将 (byte)(_DAT_ram_9c007884 >> 2) & 1 写入 *param_1。
// 名称：FUN_ram_02e2c650
// 地址：0x2e2c650
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c650(byte *param_1)

{
  *param_1 = (byte)(_DAT_ram_9c007884 >> 2) & 1;
  return;
}
