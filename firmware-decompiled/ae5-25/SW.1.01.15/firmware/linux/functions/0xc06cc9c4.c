// 功能：功能未能确认；可见对 sock_release 的调用。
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
