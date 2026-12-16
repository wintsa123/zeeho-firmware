// 功能：UDPv6 getsockopt：先处理 UDP 通用选项，再转交 IPv6 层选项处理。
// 名称：udpv6_getsockopt
// 地址：0xc06ace84
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_getsockopt(undefined4 param_1,int param_2)

{
  if (param_2 == 0x88 || param_2 == 0x11) {
    udp_lib_getsockopt();
    return;
  }
  ipv6_getsockopt();
  return;
}
