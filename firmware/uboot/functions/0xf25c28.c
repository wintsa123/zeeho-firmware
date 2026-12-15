// 功能：将输入低 4 位写入 0x9c15005c 的位 8–11，保留同字其余位。
// 名称：FUN_00f25c28
// 地址：0xf25c28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25c28(uint param_1)

{
  _DAT_9c15005c = _DAT_9c15005c & 0xfffff0ff | (param_1 & 0xf) << 8;
  return;
}
