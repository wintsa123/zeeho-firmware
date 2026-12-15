// 功能：从设备删除 IPv6 地址：停止 DAD 工作、发送删除通知、清理前缀路由与 anycast 成员、从哈希链摘除并按引用释放 inet6_ifaddr。
// 名称：ipv6_del_addr
// 地址：0xc06a0040
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_del_addr(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x46b);
    dump_stack();
  }
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 4;
  __local_bh_enable_ip(0xc06a0050,0x200);
  if (iVar2 == 4) goto LAB_c06a0120;
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 0x70);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x6c);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  __local_bh_enable_ip(0xc06a009c,0x200);
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  if ((int)(*(uint *)(param_1 + 0x24) << 0x1f) < 0) {
    piVar3 = *(int **)(param_1 + 0x80);
    iVar2 = *(int *)(param_1 + 0x7c);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(undefined4 *)(param_1 + 0x7c) = 0x100;
    *(undefined4 *)(param_1 + 0x80) = 0x200;
    if (*(int *)(param_1 + 0x84) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x84) + 0x1c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        inet6_ifa_finish_destroy();
      }
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    piVar3 = (int *)(param_1 + 0x1c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    if ((*(uint *)(param_1 + 0x24) & 0x280) == 0x80) {
LAB_c06a01a4:
      iVar2 = check_cleanup_prefix_route(param_1,auStack_1c);
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x24) & 0x280) == 0x80) goto LAB_c06a01a4;
    iVar2 = 0;
  }
  piVar4 = (int *)(param_1 + 0x1c);
  piVar3 = *(int **)(param_1 + 0x78);
  iVar5 = *(int *)(param_1 + 0x74);
  HintPreloadData(piVar4);
  *(int **)(iVar5 + 4) = piVar3;
  *piVar3 = iVar5;
  *(int *)(param_1 + 0x74) = param_1 + 0x74;
  *(int *)(param_1 + 0x78) = param_1 + 0x74;
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + -1;
  __local_bh_enable_ip(0xc06a00d0,0x200);
  addrconf_del_dad_work(param_1);
  ipv6_ifa_notify(0x15,param_1);
  inet6addr_notifier_call_chain(2,param_1);
  if (iVar2 != 0) {
    cleanup_prefix_route(param_1,auStack_1c[0],iVar2 == 1);
  }
  rt6_remove_prefsrc(param_1);
LAB_c06a0120:
  piVar3 = (int *)(param_1 + 0x1c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    inet6_ifa_finish_destroy(param_1);
    return;
  }
  return;
}
