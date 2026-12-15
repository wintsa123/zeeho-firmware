// 功能：将调用转交给 udp_proc_register。
// 名称：udp4_proc_init_net
// 地址：0xc07ef70c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_proc_init_net(undefined4 param_1)

{
  udp_proc_register(param_1,&DAT_c083032c);
  return;
}
