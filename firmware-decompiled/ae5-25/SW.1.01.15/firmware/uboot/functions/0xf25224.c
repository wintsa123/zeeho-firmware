// 功能：将输入低 8 位写入 0x9c150004 的位 8–15，保留同字其余位。
// 名称：FUN_00f25224
// 地址：0xf25224
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25224(uint param_1)

{
  _DAT_9c150004 = _DAT_9c150004 & 0xffff00ff | (param_1 & 0xff) << 8;
  return;
}
