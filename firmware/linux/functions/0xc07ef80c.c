// 功能：将调用转交给 udp_proc_register。
// 名称：udplite4_proc_init_net
// 地址：0xc07ef80c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplite4_proc_init_net(undefined4 param_1)

{
  udp_proc_register(param_1,&DAT_c0830430);
  return;
}
