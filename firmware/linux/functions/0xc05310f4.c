// 功能：返回表达式 *param_1 & 1 << (param_2 + 0x1aU & 0xff) 的值。
// 名称：radix_tree_tagged
// 地址：0xc05310f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint radix_tree_tagged(uint *param_1,int param_2)

{
  return *param_1 & 1 << (param_2 + 0x1aU & 0xff);
}
