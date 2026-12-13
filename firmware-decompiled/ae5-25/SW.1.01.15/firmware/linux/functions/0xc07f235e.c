// 功能：功能未能确认；可见对 __rtnl_register 的调用。
// 名称：ipv6_addr_label_rtnl_register
// 地址：0xc07f235e
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_addr_label_rtnl_register(void)

{
  __rtnl_register(10,0x48,0xc06a33e5,0,0);
  __rtnl_register(10,0x49,0xc06a33e5,0,0);
  __rtnl_register(10,0x4a,0xc06a35e9,0xc06a3299,0);
  return;
}
