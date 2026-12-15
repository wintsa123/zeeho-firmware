// 功能：将输入低 16 位写入 0x9c150008 的位 0–15，保留同字其余位。
// 名称：FUN_00f2528c
// 地址：0xf2528c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2528c(uint param_1)

{
  _DAT_9c150008 = _DAT_9c150008 & 0xffff0000 | param_1 & 0xffff;
  return;
}
