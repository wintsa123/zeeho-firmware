// 功能：将输入低 8 位写入 0x9c150014 的位 16–23，保留同字其余位。
// 名称：FUN_00f25324
// 地址：0xf25324
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25324(uint param_1)

{
  _DAT_9c150014 = _DAT_9c150014 & 0xff00ffff | (param_1 & 0xff) << 0x10;
  return;
}
