// 功能：功能未能确认；可见对 tcpv6_offload_init、printk 的调用。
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
