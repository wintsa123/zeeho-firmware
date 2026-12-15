// 功能：将调用转交给 seq_open。
// 名称：zoneinfo_open
// 地址：0xc0474558
// 组件：Linux
// 反编译器：Ghidra 12.2

void zoneinfo_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_frag_start_1_c06d1af0);
  return;
}
