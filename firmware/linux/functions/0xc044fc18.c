// 功能：将调用转交给 single_open。
// 名称：tk_debug_sleep_time_open
// 地址：0xc044fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

void tk_debug_sleep_time_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc044fc29,0);
  return;
}
