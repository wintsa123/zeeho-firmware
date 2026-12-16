// 功能：将调用转交给 remove_proc_entry。
// 名称：ping_v4_proc_exit_net
// 地址：0xc06cc6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_v4_proc_exit_net(int param_1)

{
  remove_proc_entry(&DAT_c0787e90,*(undefined4 *)(param_1 + 0x5c));
  return;
}
