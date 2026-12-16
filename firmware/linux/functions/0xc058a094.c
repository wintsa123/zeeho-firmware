// 功能：返回表达式 (*(byte *)(param_1 + 0x99) & 0x3f) >> 5 的值。
// 名称：dev_memalloc_noio
// 地址：0xc058a094
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dev_memalloc_noio(int param_1)

{
  return (*(byte *)(param_1 + 0x99) & 0x3f) >> 5;
}
