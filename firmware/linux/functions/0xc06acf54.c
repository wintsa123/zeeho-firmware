// 功能：UDPv6 setsockopt：先处理 UDP 通用选项，再转交 IPv6 setsockopt。
// 名称：udpv6_setsockopt
// 地址：0xc06acf54
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_setsockopt(undefined4 param_1,int param_2)

{
  if (param_2 == 0x88 || param_2 == 0x11) {
    udp_lib_setsockopt();
    return;
  }
  ipv6_setsockopt();
  return;
}
