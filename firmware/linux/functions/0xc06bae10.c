// 功能：注销IPv6 sysctl表与pernet子系统。
// 名称：ipv6_sysctl_unregister
// 地址：0xc06bae10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipv6_sysctl_unregister(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  unregister_net_sysctl_table(_DAT_c084f488);
  unregister_pernet_subsys(&DAT_c0833580,extraout_r1,extraout_r2,in_r3);
  return;
}
