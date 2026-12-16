// 功能：将调用转交给 schedule_hrtimeout_range_clock。
// 名称：schedule_hrtimeout
// 地址：0xc06ceafc
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_hrtimeout(undefined4 param_1,undefined4 param_2)

{
  schedule_hrtimeout_range_clock(param_1,param_2,0,0,param_2,1);
  return;
}
