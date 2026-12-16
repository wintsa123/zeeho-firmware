// 功能：将调用转交给 seq_open。
// 名称：proc_fb_open
// 地址：0xc054ac4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_fb_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_fb_seq_start_1_c06eafec);
  return;
}
