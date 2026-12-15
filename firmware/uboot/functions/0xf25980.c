// 功能：将输入低 1 位写入 0x9c15003c 的位 28，保留同字其余位。
// 名称：FUN_00f25980
// 地址：0xf25980
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25980(uint param_1)

{
  _DAT_9c15003c = _DAT_9c15003c & 0xefffffff | (param_1 & 1) << 0x1c;
  return;
}
