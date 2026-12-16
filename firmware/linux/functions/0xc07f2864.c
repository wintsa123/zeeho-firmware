// 功能：将调用转交给 udp_proc_register。
// 名称：udp6_proc_init
// 地址：0xc07f2864
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp6_proc_init(undefined4 param_1)

{
  udp_proc_register(param_1,&DAT_c0832c98);
  return;
}
