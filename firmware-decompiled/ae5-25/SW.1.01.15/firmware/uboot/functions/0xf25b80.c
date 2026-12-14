// 功能：将输入低 16 位写入 0x9c15004c 的位 0–15，保留同字其余位。
// 名称：FUN_00f25b80
// 地址：0xf25b80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25b80(uint param_1)

{
  _DAT_9c15004c = _DAT_9c15004c & 0xffff0000 | param_1 & 0xffff;
  return;
}
