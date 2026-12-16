// 功能：将调用转交给 sprintf。
// 名称：bql_show_limit_max
// 地址：0xc063b0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void bql_show_limit_max(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(param_1 + 0x6c));
  return;
}
