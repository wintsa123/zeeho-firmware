// 功能：将调用转交给 raw_seq_open。
// 名称：raw6_seq_open
// 地址：0xc06aec28
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw6_seq_open(undefined4 param_1,undefined4 param_2)

{
  raw_seq_open(param_1,param_2,0xc084ec30,&PTR_raw_seq_start_1_c06fc040);
  return;
}
