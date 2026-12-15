// 功能：处理 IPv6 地址增删的内部通知：删除时退出 anycast/solicited 组播、清理前缀路由，添加时加入组播、建立前缀路由，并用 rtnetlink 向用户态广播地址变更。
// 名称：__ipv6_ifa_notify
// 地址：0xc069dc70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ipv6_ifa_notify(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0x14;
  if ((param_1 != 0) && (iVar2 = rtnl_is_locked(), iVar3 = param_1, iVar2 == 0)) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x1543);
    dump_stack();
  }
  iVar2 = __alloc_skb(0x5c,0x2080020,0,0xffffffff);
  if (iVar2 == 0) {
    iVar3 = -0x69;
LAB_c069dd68:
    rtnl_set_sk_err(&DAT_c082e2c8,9,iVar3);
  }
  else {
    iVar3 = inet6_fill_ifaddr(iVar2,param_2,0,0,iVar3,0);
    if (iVar3 < 0) {
      if (iVar3 == -0x5a) {
        warn_slowpath_null("net/ipv6/addrconf.c",0x1333);
      }
      kfree_skb(iVar2);
      goto LAB_c069dd68;
    }
    rtnl_notify(iVar2,&DAT_c082e2c8,0,9,0,0x2080020);
  }
  if (param_1 != 0x14) {
    if (param_1 == 0x15) {
      piVar4 = *(int **)(param_2 + 100);
      if (piVar4[0x2a] != 0) {
        addrconf_leave_anycast(param_2);
        piVar4 = *(int **)(param_2 + 100);
      }
      if ((*(uint *)(*piVar4 + 0x140) & 0x88) == 0) {
        addrconf_leave_solict_part_0(piVar4,param_2);
      }
      if ((((*(int *)(param_2 + 0x98) != 0 || *(int *)(param_2 + 0x9c) != 0) ||
           *(int *)(param_2 + 0xa0) != 0) || *(int *)(param_2 + 0xa4) != 0) &&
         (iVar3 = addrconf_get_prefix_route
                            (param_2 + 0x98,0x80,**(undefined4 **)(param_2 + 100),0,0), iVar3 != 0))
      {
        ip6_del_rt();
      }
      if (*(int *)(param_2 + 0x68) != 0) {
        piVar4 = (int *)(*(int *)(param_2 + 0x68) + 0x40);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        ip6_del_rt(*(undefined4 *)(param_2 + 0x68));
      }
      if (_DAT_c084f494 != (code *)0x0) {
        (*_DAT_c084f494)(&DAT_c082e2c8);
      }
    }
    goto LAB_c069dd3e;
  }
  if (*(int *)(param_2 + 0x68) == 0) {
    piVar4 = *(int **)(param_2 + 100);
    if (*(int *)(*piVar4 + 0x140) << 0x1f < 0) {
      printk(&DAT_c0789fe4,param_2);
      goto LAB_c069dd86;
    }
  }
  else if (*(int *)(*(int *)(param_2 + 0x68) + 0x58) == 0) {
    ip6_ins_rt();
    piVar4 = *(int **)(param_2 + 100);
  }
  else {
LAB_c069dd86:
    piVar4 = *(int **)(param_2 + 100);
  }
  if (piVar4[0x2a] != 0) {
    addrconf_join_anycast(param_2);
  }
  if (((*(int *)(param_2 + 0x98) != 0 || *(int *)(param_2 + 0x9c) != 0) ||
      *(int *)(param_2 + 0xa0) != 0) || *(int *)(param_2 + 0xa4) != 0) {
    addrconf_prefix_route(param_2 + 0x98,0x80,**(undefined4 **)(param_2 + 100),0,0);
  }
LAB_c069dd3e:
  HintPreloadData(0xc082e71c);
  do {
    ExclusiveAccess(0xc082e71c);
    bVar1 = (bool)hasExclusiveAccess(0xc082e71c);
  } while (!bVar1);
  DAT_c082e71c = DAT_c082e71c + 1;
  return;
}
