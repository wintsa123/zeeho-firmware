// 功能：将 (byte)((uint)_DAT_9c008024 >> 8) & 1 写入 *param_1。
// 名称：FUN_00f24cd4
// 地址：0xf24cd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24cd4(byte *param_1)

{
  *param_1 = (byte)((uint)_DAT_9c008024 >> 8) & 1;
  return;
}
