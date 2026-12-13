// 功能：功能未能确认；可见对 kfree、free_percpu 的调用。
// 名称：ipv4_mib_exit_net
// 地址：0xc06cc624
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_mib_exit_net(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xec));
  free_percpu(*(undefined4 *)(param_1 + 0xe8));
  free_percpu(*(undefined4 *)(param_1 + 0xe4));
  free_percpu(*(undefined4 *)(param_1 + 0xe0));
  free_percpu(*(undefined4 *)(param_1 + 0xdc));
  free_percpu(*(undefined4 *)(param_1 + 0xd8));
  free_percpu(*(undefined4 *)(param_1 + 0xd4));
  return;
}
