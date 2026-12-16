// 功能：将输入低 12 位写入 0x9c150000 的位 12–23，保留同字其余位。
// 名称：FUN_00f2518c
// 地址：0xf2518c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2518c(uint param_1)

{
  _DAT_9c150000 = _DAT_9c150000 & 0xff000fff | (param_1 & 0xfff) << 0xc;
  return;
}
