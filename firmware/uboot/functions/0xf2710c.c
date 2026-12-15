// 功能：取输入位 1 至 4 放入 0x9c000204 的位 12 至 15，写入值带高半字掩码 0xf0000000。
// 名称：FUN_00f2710c
// 地址：0xf2710c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2710c(uint param_1)

{
  _DAT_9c000204 = ((param_1 & 0x1f) >> 1 | 0xf0000) << 0xc;
  return;
}
