// 功能：将调用转交给 seq_open_net。
// 名称：pfkey_seq_open
// 地址：0xc06c4934
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_pfkey_seq_start_1_c06fd2ec,0);
  return;
}
