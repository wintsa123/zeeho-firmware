// 功能：退出 IPv6 TCP net 命名空间：若 net+0x448 的 TCPv6 控制套接字非空则 sock_release 其 sk_socket。
// 名称：tcpv6_net_exit
// 地址：0xc06cc9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpv6_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x448) == 0) {
    return;
  }
  sock_release(*(undefined4 *)(*(int *)(param_1 + 0x448) + 0x184));
  return;
}
