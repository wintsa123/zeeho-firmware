// 功能：返回表达式 param_2[1] < (int)(uint)(*param_2 == 0) 的值。
// 名称：c_start
// 地址：0xc040f0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool c_start(undefined4 param_1,int *param_2)

{
  return param_2[1] < (int)(uint)(*param_2 == 0);
}
