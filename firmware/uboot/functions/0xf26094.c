// 功能：将 (byte)((uint)_DAT_9c150098 >> 0x18) & 7 写入 *param_1。
// 名称：FUN_00f26094
// 地址：0xf26094
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26094(byte *param_1)

{
  *param_1 = (byte)((uint)_DAT_9c150098 >> 0x18) & 7;
  return;
}
