// 功能：将调用转交给 udp_proc_unregister。
// 名称：udplite4_proc_exit_net
// 地址：0xc06cc5a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplite4_proc_exit_net(undefined4 param_1)

{
  udp_proc_unregister(param_1,&DAT_c0830430);
  return;
}
