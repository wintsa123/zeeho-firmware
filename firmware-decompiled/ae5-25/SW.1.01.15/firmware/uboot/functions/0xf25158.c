// 功能：将输入低 12 位写入 0x9c150000 的位 0–11，保留同字其余位。
// 名称：FUN_00f25158
// 地址：0xf25158
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25158(uint param_1)

{
  _DAT_9c150000 = _DAT_9c150000 & 0xfffff000 | param_1 & 0xfff;
  return;
}
