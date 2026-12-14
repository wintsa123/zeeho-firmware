// 功能：将输入低 1 位写入 0x9c15005c 的位 4，保留同字其余位。
// 名称：FUN_00f25bf8
// 地址：0xf25bf8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25bf8(uint param_1)

{
  _DAT_9c15005c = _DAT_9c15005c & 0xffffffef | (param_1 & 1) << 4;
  return;
}
