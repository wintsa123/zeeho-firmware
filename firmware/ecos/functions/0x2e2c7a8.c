// 功能：将 (byte)(_DAT_ram_9c00788c >> 6) & 1 写入 *param_1。
// 名称：FUN_ram_02e2c7a8
// 地址：0x2e2c7a8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c7a8(byte *param_1)

{
  *param_1 = (byte)(_DAT_ram_9c00788c >> 6) & 1;
  return;
}
