// 功能：退出 NDISC(IPv6 邻居发现)net 命名空间：若 net+0x444 的 NDISC 控制套接字非空则 sock_release 其 sk_socket。
// 名称：ndisc_net_exit
// 地址：0xc06cc8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x444) == 0) {
    return;
  }
  sock_release(*(undefined4 *)(*(int *)(param_1 + 0x444) + 0x184));
  return;
}
