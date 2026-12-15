// 功能：处理 IPv6 路由缓存刷新 sysctl，调用 fib6_run_gc 强制回收 FIB6 路由缓存。
// 名称：ipv6_sysctl_rtcache_flush
// 地址：0xc06a4814
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ipv6_sysctl_rtcache_flush
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_r3;
  uint uVar1;
  int iVar2;

  if (param_2 == 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = *(uint *)(iVar2 + 0x2e0);
  proc_dointvec();
  fib6_run_gc(uVar1 & ~((int)uVar1 >> 0x1f),iVar2,0 < (int)uVar1,extraout_r3,param_5);
  return 0;
}
