// 功能：关闭套接字时清理IPv6组播成员：遍历sock_mc_list，逐个ip6_mc_leave_src与__ipv6_dev_mc_dec递减引用，call_rcu_sched归还节点。
// 名称：__ipv6_sock_mc_close
// 地址：0xc06b3b48
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ipv6_sock_mc_close(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0x11d);
    dump_stack();
  }
  iVar2 = *(int *)(iVar5 + 0x50);
  if (iVar2 != 0) {
    piVar4 = (int *)(param_1 + 0xcc);
    do {
      *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(iVar2 + 0x14);
      iVar3 = __dev_get_by_index(&DAT_c082e2c8,*(undefined4 *)(iVar2 + 0x10));
      if (iVar3 == 0) {
        ip6_mc_leave_src(param_1,iVar2);
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x1c4);
        ip6_mc_leave_src(param_1,iVar2,iVar3);
        if (iVar3 != 0) {
          __ipv6_dev_mc_dec(iVar3,iVar2);
        }
      }
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -0x28;
      call_rcu_sched(iVar2 + 0x20);
      iVar2 = *(int *)(iVar5 + 0x50);
    } while (iVar2 != 0);
  }
  return;
}
