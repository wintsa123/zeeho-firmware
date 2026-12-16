// 功能：停止 /proc/net/ipv6_route 的 seq_file 遍历：两次摘除 walker 并恢复锁状态。
// 名称：ipv6_route_seq_stop
// 地址：0xc06a7584
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_route_seq_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*(int *)(iVar1 + 0xc) != 0) {
    if (*(int *)(iVar1 + 0x14) == 3) {
      if (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8)) {
        fib6_walker_unlink_constprop_0();
      }
    }
    else {
      fib6_walker_unlink_constprop_0();
    }
  }
  __local_bh_enable_ip(0xc06a7596,0x200);
  return;
}
