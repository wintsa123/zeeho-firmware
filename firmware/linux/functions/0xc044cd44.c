// 功能：将调用转交给 seq_open_private。
// 名称：timer_list_open
// 地址：0xc044cd44
// 组件：Linux
// 反编译器：Ghidra 12.2

void timer_list_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_private(param_2,&PTR_timer_list_start_1_c06d097c,0x10);
  return;
}
