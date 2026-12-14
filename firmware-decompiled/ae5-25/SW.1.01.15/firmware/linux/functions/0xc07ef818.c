// 功能：注册 UDP-Lite 协议：初始化专用 hash 表、注册 proto 与 IP 协议号 0x88，登记 protosw 和 pernet 子系统，失败时逐项回滚。
// 名称：udplite4_register
// 地址：0xc07ef818
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplite4_register(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar2;
  undefined4 in_r3;

  udp_table_init(&DAT_c0802d8c,"UDP-Lite");
  iVar1 = proto_register(&DAT_c0830450,1);
  uVar2 = extraout_r2;
  if (iVar1 == 0) {
    iVar1 = inet_add_protocol(&DAT_c06f9b48,0x88);
    if (-1 < iVar1) {
      inet_register_protosw(&DAT_c0830518);
      iVar1 = register_pernet_subsys(&DAT_c0830530);
      if (iVar1 == 0) {
        return;
      }
      printk(&DAT_c078735c,"udplite4_register",extraout_r2_01,in_r3);
      return;
    }
    proto_unregister(&DAT_c0830450);
    uVar2 = extraout_r2_00;
  }
  printk(&DAT_c0787384,"udplite4_register",uVar2,in_r3);
  return;
}
