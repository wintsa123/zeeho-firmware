// 功能：将调用转交给 seq_open_net。
// 名称：seq_open_wireless
// 地址：0xc06c8848
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_open_wireless(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_wireless_dev_seq_start_1_c06fd7d0,0);
  return;
}
