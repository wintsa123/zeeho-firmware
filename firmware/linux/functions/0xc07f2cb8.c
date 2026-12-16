// 功能：将调用转交给 ping_proc_register。
// 名称：ping_v6_proc_init_net
// 地址：0xc07f2cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_v6_proc_init_net(undefined4 param_1)

{
  ping_proc_register(param_1,&DAT_c0833260);
  return;
}
