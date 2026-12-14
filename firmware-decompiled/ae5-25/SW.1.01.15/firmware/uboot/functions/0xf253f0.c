// 功能：将输入低 9 位写入 0x9c15001c 的位 16–24，保留同字其余位。
// 名称：FUN_00f253f0
// 地址：0xf253f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f253f0(uint param_1)

{
  _DAT_9c15001c = _DAT_9c15001c & 0xfe00ffff | (param_1 & 0x1ff) << 0x10;
  return;
}
