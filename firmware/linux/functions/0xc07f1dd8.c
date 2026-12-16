// 功能：初始化 AF_INET6 协议族：注册 IPv6 协议和套接字、按顺序初始化 ICMPv6、NDISC、IGMPv6、路由、地址配置、扩展头、分片、UDP/TCP、offload 和 sysctl，失败时逐级回滚。
// 名称：inet6_init
// 地址：0xc07f1dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int inet6_init(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = &DAT_c084ead8;
  iVar2 = 0xb;
  do {
    iVar2 = iVar2 + -1;
    *(undefined1 **)puVar1 = puVar1;
    *(undefined1 **)(puVar1 + 4) = puVar1;
    puVar1 = puVar1 + 8;
  } while (iVar2 != 0);
  if (_DAT_c084ead4 != 0) {
    printk(&DAT_c0789eb4);
    return 0;
  }
  iVar2 = proto_register(&PTR_tcp_close_1_c0833184,1);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = proto_register(&DAT_c0832cd0,1);
  if (iVar2 != 0) goto LAB_c07f2030;
  iVar2 = proto_register(&DAT_c0832dec,1);
  if (iVar2 == 0) {
    iVar2 = proto_register(&DAT_c0832ee8,1);
    if (iVar2 == 0) {
      iVar2 = proto_register(&DAT_c08332b0,1);
      if (iVar2 == 0) {
        iVar2 = rawv6_init();
        if (iVar2 == 0) {
          iVar2 = sock_register(&DAT_c06fb3d0);
          if (iVar2 == 0) {
            iVar2 = register_pernet_subsys(&DAT_c0832780);
            if (iVar2 == 0) {
              iVar2 = icmpv6_init();
              if (iVar2 == 0) {
                iVar2 = ndisc_init();
                if (iVar2 == 0) {
                  iVar2 = igmp6_init();
                  if (iVar2 == 0) {
                    DAT_c0803244 = &PTR_ipv6_sock_mc_join_1_c06fb3dc;
                    iVar2 = ipv6_netfilter_init();
                    if (iVar2 == 0) {
                      iVar2 = raw6_proc_init();
                      if (iVar2 == 0) {
                        iVar2 = udplite6_proc_init();
                        if (iVar2 == 0) {
                          iVar2 = ipv6_misc_proc_init();
                          if (iVar2 == 0) {
                            iVar2 = if6_proc_init();
                            if (iVar2 == 0) {
                              iVar2 = ip6_route_init();
                              if (iVar2 == 0) {
                                iVar2 = ndisc_late_init();
                                if (iVar2 == 0) {
                                  iVar2 = ip6_flowlabel_init();
                                  if (iVar2 == 0) {
                                    iVar2 = addrconf_init();
                                    if (iVar2 == 0) {
                                      iVar2 = ipv6_exthdrs_init();
                                      if (iVar2 == 0) {
                                        iVar2 = ipv6_frag_init();
                                        if (iVar2 == 0) {
                                          iVar2 = udpv6_init();
                                          if (iVar2 == 0) {
                                            iVar2 = udplitev6_init();
                                            if (iVar2 == 0) {
                                              iVar2 = udpv6_offload_init();
                                              if (iVar2 == 0) {
                                                iVar2 = tcpv6_init();
                                                if (iVar2 == 0) {
                                                  dev_add_pack(&DAT_c0802fc8);
                                                  iVar2 = pingv6_init();
                                                  if (iVar2 == 0) {
                                                    iVar2 = ipv6_sysctl_register();
                                                    if (iVar2 == 0) {
                                                      return 0;
                                                    }
                                                    pingv6_exit();
                                                  }
                                                  dev_remove_pack(&DAT_c0802fc8);
                                                  tcpv6_exit();
                                                }
                                                udpv6_offload_exit();
                                              }
                                              udplitev6_exit();
                                            }
                                            udpv6_exit();
                                          }
                                          ipv6_frag_exit();
                                        }
                                        ipv6_exthdrs_exit();
                                      }
                                      addrconf_cleanup();
                                    }
                                    ip6_flowlabel_cleanup();
                                  }
                                  ndisc_late_cleanup();
                                }
                                ip6_route_cleanup();
                              }
                              if6_proc_exit();
                            }
                            else {
                              iVar2 = -0xc;
                            }
                            ipv6_misc_proc_exit();
                          }
                          else {
                            iVar2 = -0xc;
                          }
                          udplite6_proc_exit();
                        }
                        else {
                          iVar2 = -0xc;
                        }
                        raw6_proc_exit();
                      }
                      else {
                        iVar2 = -0xc;
                      }
                      ipv6_netfilter_fini();
                    }
                    igmp6_cleanup();
                  }
                  ndisc_cleanup();
                }
                icmpv6_cleanup();
              }
              unregister_pernet_subsys(&DAT_c0832780);
            }
            sock_unregister(10);
            rtnl_unregister_all(10);
          }
          rawv6_exit();
          goto LAB_c07f2000;
        }
      }
      else {
LAB_c07f2000:
        proto_unregister(&DAT_c08332b0);
      }
      proto_unregister(&DAT_c0832ee8);
    }
    proto_unregister(&DAT_c0832dec);
  }
  proto_unregister(&DAT_c0832cd0);
LAB_c07f2030:
  proto_unregister(&PTR_tcp_close_1_c0833184);
  return iVar2;
}
