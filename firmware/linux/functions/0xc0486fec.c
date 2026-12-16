// 功能：返回表达式 *(uint *)(param_1 + 0x1c) & 0x1ffffff 的值。
// 名称：__page_file_index
// 地址：0xc0486fec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __page_file_index(int param_1)

{
  return *(uint *)(param_1 + 0x1c) & 0x1ffffff;
}
