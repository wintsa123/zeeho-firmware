// 功能：将 (_DAT_9c15003c & 0x1fffffff) >> 0x1c 写入 *param_1。
// 名称：FUN_00f25998
// 地址：0xf25998
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25998(uint *param_1)

{
  *param_1 = (_DAT_9c15003c & 0x1fffffff) >> 0x1c;
  return;
}
