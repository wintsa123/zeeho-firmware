// 功能：将输入低 16 位写入 0x9c150074 的位 0–15，保留同字其余位。
// 名称：FUN_00f25c58
// 地址：0xf25c58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25c58(uint param_1)

{
  _DAT_9c150074 = _DAT_9c150074 & 0xffff0000 | param_1 & 0xffff;
  return;
}
