// 功能：将输入低 1 位写入 0x9c150044 的位 20，保留同字其余位。
// 名称：FUN_00f25a60
// 地址：0xf25a60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25a60(uint param_1)

{
  _DAT_9c150044 = _DAT_9c150044 & 0xffefffff | (param_1 & 1) << 0x14;
  return;
}
