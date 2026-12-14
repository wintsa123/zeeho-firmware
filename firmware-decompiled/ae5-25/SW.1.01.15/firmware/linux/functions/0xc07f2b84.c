// 功能：初始化 IPv6 分片核心：初始化 ip6-frags 分片管理器、注册协议号 0x2c 的 IPv6 分片头处理、sysctl 表和 pernet 子系统，失败时回滚。
// 名称：ipv6_frag_init
// 地址：0xc07f2b84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ipv6_frag_init(void)

{
  int iVar1;

  _DAT_c084f038 = 0;
  _DAT_c084f034 = 0xc06b4561;
  _DAT_c084f044 = "ip6-frags";
  _DAT_c084f030 = 0x88;
  _DAT_c084f03c = 0xc06b46f1;
  mmioset((void *)0xc084f048,0,0x28);
  DAT_c084f069 = 1;
  _DAT_c084f070 = 0xc06b4585;
  _DAT_c084f074 = 0xc06b4631;
  _DAT_c084f078 = 0xc06b46d9;
  iVar1 = inet_frags_init(&DAT_c084f030);
  if (iVar1 == 0) {
    iVar1 = inet6_add_protocol(&DAT_c06fc28c,0x2c);
    if (iVar1 == 0) {
      _DAT_c084f07c = register_net_sysctl(&DAT_c082e2c8,&DAT_c078adbc,&DAT_c08330d0);
      if (_DAT_c084f07c == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar1 = register_pernet_subsys(&DAT_c0833118);
        if (iVar1 == 0) {
          return 0;
        }
        unregister_net_sysctl_table(_DAT_c084f07c);
      }
      inet6_del_protocol(&DAT_c06fc28c,0x2c);
    }
    inet_frags_fini(&DAT_c084f030);
  }
  return iVar1;
}
