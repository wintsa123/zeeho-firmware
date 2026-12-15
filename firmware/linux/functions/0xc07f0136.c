// 功能：初始化 GRE offload：分别为 IPv4 和 IPv6 注册 GRE 协议 offload 处理，第二步失败时撤销第一步。
// 名称：gre_offload_init
// 地址：0xc07f0136
// 组件：Linux
// 反编译器：Ghidra 12.2

int gre_offload_init(void)

{
  int iVar1;

  iVar1 = inet_add_offload(&DAT_c06fa3d8,0x2f);
  if ((iVar1 == 0) && (iVar1 = inet6_add_offload(&DAT_c06fa3d8,0x2f), iVar1 != 0)) {
    inet_del_offload(&DAT_c06fa3d8,0x2f);
  }
  return iVar1;
}
