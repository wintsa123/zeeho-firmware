// 功能：将调用转交给 tcp_proc_register。
// 名称：tcp6_proc_init
// 地址：0xc07f2c6a
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp6_proc_init(undefined4 param_1)

{
  tcp_proc_register(param_1,&DAT_c0833134);
  return;
}
