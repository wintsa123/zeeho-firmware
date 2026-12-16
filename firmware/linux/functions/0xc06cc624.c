// 功能：退出 IPv4 MIB 统计 net 命名空间：kfree net+0xec 的 ipv4_mib 结构，并 free_percpu 释放 net+0xd4..+0xe8 间的六个 per-cpu MIB 统计块。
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
