// 功能：返回表达式 *(byte *)(param_1 + 0xc) & 0x1c 的值。
// 名称：xfrm4_get_tos
// 地址：0xc0688ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

byte xfrm4_get_tos(int param_1)

{
  return *(byte *)(param_1 + 0xc) & 0x1c;
}
