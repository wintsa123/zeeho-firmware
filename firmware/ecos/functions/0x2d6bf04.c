// 功能：返回表达式 *(byte *)(param_1 + param_2 * 10 + 0x11) >> 6 & 1 的值。
// 名称：FUN_ram_02d6bf04
// 地址：0x2d6bf04
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02d6bf04(int param_1,int param_2)

{
  return *(byte *)(param_1 + param_2 * 10 + 0x11) >> 6 & 1;
}
