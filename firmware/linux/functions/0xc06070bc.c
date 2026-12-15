// 功能：返回表达式 *param_1 == param_3 的值。
// 名称：match_scancode
// 地址：0xc06070bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_scancode(int *param_1,undefined4 param_2,int param_3)

{
  return *param_1 == param_3;
}
