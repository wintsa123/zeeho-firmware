// 功能：注册 IPv6 扩展头 offload 处理：为 Routing(0x2b) 与 Destination Options(0x3c) 注册 inet6 offload，失败时撤销第一步。
// 名称：ipv6_exthdrs_offload_init
// 地址：0xc07f31f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_exthdrs_offload_init(void)

{
  int iVar1;

  iVar1 = inet6_add_offload(&DAT_c06fd158,0x2b);
  if ((iVar1 == 0) && (iVar1 = inet6_add_offload(&DAT_c06fd168,0x3c), iVar1 != 0)) {
    inet6_del_offload(&DAT_c06fd158,0x2b);
  }
  return iVar1;
}
