// 功能：将 _DAT_ram_9c004ef8 & 1 写入 *param_1。
// 名称：FUN_ram_02d2c2d8
// 地址：0x2d2c2d8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c2d8(uint *param_1)

{
  *param_1 = _DAT_ram_9c004ef8 & 1;
  return;
}
