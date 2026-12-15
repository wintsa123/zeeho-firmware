// 功能：/proc/net/snmp6入口：依次调用item64输出IP6/UDP6等、item输出ICMP6、icmpv6msg输出消息计数。
// 名称：snmp6_seq_show
// 地址：0xc06bc664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp6_seq_show(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  snmp6_seq_show_item64_constprop_0(param_1,*(undefined4 *)(iVar1 + 0xfc));
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0x100),0,&DAT_c06fcde8);
  snmp6_seq_show_icmpv6msg(param_1,*(undefined4 *)(iVar1 + 0x104));
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0xf4),0,&DAT_c06fce18);
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0xf8),0,&DAT_c06fce60);
  return 0;
}
