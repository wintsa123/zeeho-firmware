// 功能：将 (ushort)_DAT_ram_9c00796c & 0x1ff 写入 *param_1。
// 名称：FUN_ram_02e2d61e
// 地址：0x2e2d61e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d61e(ushort *param_1)

{
  *param_1 = (ushort)_DAT_ram_9c00796c & 0x1ff;
  return;
}
