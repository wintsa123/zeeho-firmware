// 功能：退出 xfrm net 命名空间：依次调用 flow_cache_fini 释放流缓存，xfrm_sysctl_fini 注销 xfrm sysctl，xfrm_policy_fini 销毁策略表，xfrm_state_fini 销毁状态表。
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
