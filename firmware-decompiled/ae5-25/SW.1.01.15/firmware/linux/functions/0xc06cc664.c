// 功能：功能未能确认；可见对 remove_proc_entry、sock_release 的调用。
// 名称：igmp_net_exit
// 地址：0xc06cc664
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp_net_exit(int param_1)

{
  remove_proc_entry("mcfilter",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry(&DAT_c0787a20,*(undefined4 *)(param_1 + 0x5c));
  if (*(int *)(param_1 + 0x15c) == 0) {
    return;
  }
  sock_release(*(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x184));
  return;
}
