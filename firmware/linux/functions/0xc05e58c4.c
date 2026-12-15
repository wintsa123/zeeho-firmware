// 功能：将调用转交给 seq_open。
// 名称：input_proc_handlers_open
// 地址：0xc05e58c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_proc_handlers_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_input_handlers_seq_start_1_c06f2f24);
  return;
}
