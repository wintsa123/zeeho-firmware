// 功能：将调用转交给 remove_proc_entry。
// 名称：udp4_proc_exit_net
// 地址：0xc06cc598
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_proc_exit_net(int param_1)

{
  remove_proc_entry(&DAT_c078734c,*(undefined4 *)(param_1 + 0x5c));
  return;
}
