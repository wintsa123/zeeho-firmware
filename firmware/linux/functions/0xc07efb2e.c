// 功能：初始化 IPv4 offload：注册 UDP 与 TCP 的 IPv4 offload 处理，并把以太网 offload 挂到协议栈，失败时打印错误并回滚。
// 名称：ipv4_offload_init
// 地址：0xc07efb2e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv4_offload_init(void)

{
  int iVar1;

  iVar1 = udpv4_offload_init();
  if (iVar1 < 0) {
    printk(&DAT_c078783c,"ipv4_offload_init");
  }
  iVar1 = tcpv4_offload_init();
  if (iVar1 < 0) {
    printk(&DAT_c078786c,"ipv4_offload_init");
  }
  dev_add_offload(&DAT_c0802ddc);
  inet_add_offload(&DAT_c06f9e2c,4);
  return 0;
}
