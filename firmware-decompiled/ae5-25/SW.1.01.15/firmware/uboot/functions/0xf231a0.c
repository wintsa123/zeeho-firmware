// 功能：将 (byte)((uint)_DAT_9c007958 >> 8) & 3 写入 *param_1。
// 名称：FUN_00f231a0
// 地址：0xf231a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f231a0(byte *param_1)

{
  *param_1 = (byte)((uint)_DAT_9c007958 >> 8) & 3;
  return;
}
