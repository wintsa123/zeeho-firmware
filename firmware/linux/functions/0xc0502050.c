// 功能：返回表达式 *(int *)(param_2 + 4) == param_1 的值。
// 名称：lookup_user_key_possessed
// 地址：0xc0502050
// 组件：Linux
// 反编译器：Ghidra 12.2

bool lookup_user_key_possessed(int param_1,int param_2)

{
  return *(int *)(param_2 + 4) == param_1;
}
