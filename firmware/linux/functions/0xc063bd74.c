// 功能：将调用转交给 seq_open。
// 名称：softnet_seq_open
// 地址：0xc063bd74
// 组件：Linux
// 反编译器：Ghidra 12.2

void softnet_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_softnet_seq_start_1_c06f8d48);
  return;
}
