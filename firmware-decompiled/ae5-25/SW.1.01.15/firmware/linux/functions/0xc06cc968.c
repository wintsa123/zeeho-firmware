// 功能：功能未能确认；可见对 sock_release、igmp6_proc_exit 的调用。
// 名称：igmp6_net_exit
// 地址：0xc06cc968
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x44c) != 0) {
    sock_release(*(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x184));
  }
  if (*(int *)(param_1 + 0x450) != 0) {
    sock_release(*(undefined4 *)(*(int *)(param_1 + 0x450) + 0x184));
  }
  igmp6_proc_exit(param_1);
  return;
}
