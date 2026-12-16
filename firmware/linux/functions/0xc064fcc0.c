// 功能：处理 /proc/sys/net/ipv4/route/flush 写入：参数非 0 时原子递增 net->ipv4.route_genid 与 rt_genid 使路由缓存整体失效并返回 0，参数为 0 返回 -EINVAL。
// 名称：ipv4_sysctl_rtcache_flush
// 地址：0xc064fcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv4_sysctl_rtcache_flush(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1c);
  if (param_2 == 0) {
    return 0xffffffea;
  }
  piVar2 = (int *)(iVar3 + 0x2b0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  piVar2 = (int *)(iVar3 + 0x8a4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return 0;
}
