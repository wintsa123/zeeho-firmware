// 功能：将调用转交给 seq_open。
// 名称：rt_cache_seq_open
// 地址：0xc06504dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_cache_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_rt_cache_seq_start_1_c06f96e4);
  return;
}
