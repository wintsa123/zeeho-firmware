// 功能：将调用转交给 inet_ctl_sock_create。
// 名称：tcpv6_net_init
// 地址：0xc07f2c50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpv6_net_init(int param_1)

{
  inet_ctl_sock_create(param_1 + 0x448,10,3,6,param_1);
  return;
}
