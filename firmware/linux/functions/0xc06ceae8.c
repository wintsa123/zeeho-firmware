// 功能：将调用转交给 schedule_hrtimeout_range_clock，不传入参数。
// 名称：schedule_hrtimeout_range
// 地址：0xc06ceae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_hrtimeout_range(void)

{
  schedule_hrtimeout_range_clock();
  return;
}
