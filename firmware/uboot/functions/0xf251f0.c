// 功能：将输入低 8 位写入 0x9c150004 的位 0–7，保留同字其余位。
// 名称：FUN_00f251f0
// 地址：0xf251f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f251f0(uint param_1)

{
  _DAT_9c150004 = _DAT_9c150004 & 0xffffff00 | param_1 & 0xff;
  return;
}
