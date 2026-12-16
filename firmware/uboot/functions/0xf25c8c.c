// 功能：将输入低 1 位写入 0x9c150078 的位 0，保留同字其余位。
// 名称：FUN_00f25c8c
// 地址：0xf25c8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25c8c(uint param_1)

{
  _DAT_9c150078 = _DAT_9c150078 & 0xfffffffe | param_1 & 1;
  return;
}
