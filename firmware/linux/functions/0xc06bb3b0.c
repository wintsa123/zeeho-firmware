// 功能：卸载IPv6 XFRM：注销pernet、xfrm6协议与策略afinfo并收尾安全状态。
// 名称：xfrm6_fini
// 地址：0xc06bb3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_fini(void)

{
  unregister_pernet_subsys(&DAT_c0833660);
  xfrm6_protocol_fini();
  xfrm_policy_unregister_afinfo(&DAT_c08335a8);
  xfrm6_state_fini();
  return;
}
