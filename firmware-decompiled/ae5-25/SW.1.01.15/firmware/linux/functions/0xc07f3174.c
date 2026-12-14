// 功能：初始化 IPv6 offload：注册 TCPv6 offload 与 IPv6 扩展头 offload，登记通用协议 offload，失败时打印错误但不中断。
// 名称：ipv6_offload_init
// 地址：0xc07f3174
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_offload_init(void)

{
  int iVar1;

  iVar1 = tcpv6_offload_init();
  if (iVar1 < 0) {
    printk(&DAT_c078b8ac,"ipv6_offload_init");
  }
  iVar1 = ipv6_exthdrs_offload_init();
  if (iVar1 < 0) {
    printk(&DAT_c078b8d4,"ipv6_offload_init");
  }
  dev_add_offload(&DAT_c0803a48);
  inet_add_offload(&DAT_c06fd118,0x29);
  inet6_add_offload(&DAT_c06fd128,0x29);
  inet6_add_offload(&DAT_c06fd138,4);
  return 0;
}
