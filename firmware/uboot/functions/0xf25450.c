// 功能：将输入低 10 位写入 0x9c150020 的位 0–9，保留同字其余位。
// 名称：FUN_00f25450
// 地址：0xf25450
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25450(uint param_1)

{
  _DAT_9c150020 = _DAT_9c150020 & 0xfffffc00 | param_1 & 0x3ff;
  return;
}
