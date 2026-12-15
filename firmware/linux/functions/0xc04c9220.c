// 功能：将调用转交给 seq_open。
// 名称：interrupts_open
// 地址：0xc04c9220
// 组件：Linux
// 反编译器：Ghidra 12.2

void interrupts_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_int_seq_start_1_c06d5d18);
  return;
}
