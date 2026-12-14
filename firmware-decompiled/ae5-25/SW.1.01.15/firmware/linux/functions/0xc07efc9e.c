// 功能：初始化 AF_INET 协议族：注册 TCP/UDP/RAW/ICMP 协议与套接字、初始化 ARP/IP/TCP/UDP 子系统和 IPv4 proc 文件及 pernet，失败时按序回滚。
// 名称：inet_init
// 地址：0xc07efc9e
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_init(void)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;

  iVar1 = proto_register(&PTR_tcp_close_1_c083009c,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = proto_register(&DAT_c0830368,1);
  if (iVar1 == 0) {
    iVar1 = proto_register(&DAT_c083024c,1);
    if (iVar1 == 0) {
      iVar1 = proto_register(&DAT_c0830db0,1);
      if (iVar1 == 0) {
        sock_register(&DAT_c06f9e3c);
        ip_static_sysctl_init();
        iVar1 = inet_add_protocol(&DAT_c06f9e48,1);
        if (iVar1 < 0) {
          printk(&DAT_c078789c,"inet_init");
        }
        iVar1 = inet_add_protocol(&DAT_c06f9e64,0x11);
        if (iVar1 < 0) {
          printk(&DAT_c07878c4,"inet_init");
        }
        iVar1 = inet_add_protocol(&DAT_c06f9e74,6);
        if (iVar1 < 0) {
          printk(&DAT_c07878ec,"inet_init");
        }
        puVar3 = &DAT_c084da50;
        iVar1 = 0xb;
        do {
          iVar1 = iVar1 + -1;
          *(undefined1 **)puVar3 = puVar3;
          *(undefined1 **)(puVar3 + 4) = puVar3;
          puVar3 = puVar3 + 8;
        } while (iVar1 != 0);
        iVar1 = 0;
        do {
          puVar2 = &UNK_c0830cac + iVar1;
          iVar1 = iVar1 + 0x18;
          inet_register_protosw(puVar2);
        } while (iVar1 != 0x60);
        arp_init();
        ip_init();
        tcp_v4_init();
        tcp_init();
        udp_init();
        udplite4_register();
        ping_init();
        iVar1 = icmp_init();
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          panic("Failed to create the ICMP control socket.\n");
        }
        iVar1 = register_pernet_subsys(&DAT_c07fc4b8);
        if (iVar1 != 0) {
          printk(&DAT_c0787940,"inet_init");
        }
        iVar1 = register_pernet_subsys(&DAT_c07fc4d4);
        if (iVar1 != 0) {
          printk(&DAT_c0787970,"inet_init");
        }
        iVar1 = raw_proc_init();
        if (iVar1 == 0) {
          iVar1 = tcp4_proc_init();
          if (iVar1 == 0) {
            iVar1 = udp4_proc_init();
            if (iVar1 == 0) {
              iVar1 = ping_proc_init();
              if (iVar1 == 0) {
                iVar1 = ip_misc_proc_init();
                if (iVar1 == 0) goto LAB_c07efe14;
                ping_proc_exit();
              }
              udp4_proc_exit();
            }
            tcp4_proc_exit();
          }
          raw_proc_exit();
        }
LAB_c07efe14:
        ipfrag_init();
        dev_add_pack(&DAT_c0802df4);
        ip_tunnel_core_init();
        return 0;
      }
      proto_unregister(&DAT_c083024c);
    }
    proto_unregister(&DAT_c0830368);
  }
  proto_unregister(&PTR_tcp_close_1_c083009c);
  return iVar1;
}
