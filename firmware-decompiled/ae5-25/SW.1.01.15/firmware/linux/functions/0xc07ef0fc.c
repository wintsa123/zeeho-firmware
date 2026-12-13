// 功能：将调用转交给 register_net_sysctl。
// 名称：ip_static_sysctl_init
// 地址：0xc07ef0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_static_sysctl_init(void)

{
  register_net_sysctl(&DAT_c082e2c8,"net/ipv4/route",&DAT_c082fcb8);
  return;
}
