// 功能：处理 RTM_DELROUTE 请求：解析为 fib6_config，单路径直接 ip6_route_del，多路径则调用 ip6_route_multipath_del。
// 名称：inet6_rtm_delroute
// 地址：0xc06a4a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_rtm_delroute(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_90 [112];
  int iStack_20;

  iVar1 = rtm_to_fib6_config(param_1,param_2,auStack_90);
  if (-1 < iVar1) {
    if (iStack_20 == 0) {
      ip6_route_del(auStack_90);
      return;
    }
    ip6_route_multipath_del();
  }
  return;
}
