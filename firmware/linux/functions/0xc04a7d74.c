// 功能：返回表达式 param_2[1] == 0 && *param_2 == 0 的值。
// 名称：single_start
// 地址：0xc04a7d74
// 组件：Linux
// 反编译器：Ghidra 12.2

bool single_start(undefined4 param_1,int *param_2)

{
  return param_2[1] == 0 && *param_2 == 0;
}
