// 功能：功能未能确认；可见对 flow_cache_fini、xfrm_sysctl_fini 的调用。
// 名称：xfrm_net_exit
// 地址：0xc06cc768
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_net_exit(undefined4 param_1)

{
  flow_cache_fini();
  xfrm_sysctl_fini(param_1);
  xfrm_policy_fini(param_1);
  xfrm_state_fini(param_1);
  return;
}
