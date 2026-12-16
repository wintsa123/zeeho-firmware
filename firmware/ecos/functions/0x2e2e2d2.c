// 功能：将 (ushort)_DAT_ram_9c007ab4 & 0x7ff 写入 *param_1。
// 名称：FUN_ram_02e2e2d2
// 地址：0x2e2e2d2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e2d2(ushort *param_1)

{
  *param_1 = (ushort)_DAT_ram_9c007ab4 & 0x7ff;
  return;
}
