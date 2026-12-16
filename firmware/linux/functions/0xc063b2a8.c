// 功能：将调用转交给 bql_set。
// 名称：bql_set_limit_max
// 地址：0xc063b2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bql_set_limit_max(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bql_set(param_3,param_4,param_1 + 0x6c);
  return;
}
