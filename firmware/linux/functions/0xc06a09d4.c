// 功能：设备关闭或注销时清理 IPv6 配置：停止定时器与工作项、删除地址并通知、退出组播、清理路由与 SNMP，最后释放 inet6_dev。
// 名称：addrconf_ifdown
// 地址：0xc06a09d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 addrconf_ifdown(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int ******ppppppiVar3;
  uint uVar4;
  int ******ppppppiVar5;
  int iVar6;
  int *piVar7;
  int *******pppppppiVar8;
  int *piVar9;
  uint uVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  bool bVar13;
  uint uStack_40;
  int *******pppppppiStack_3c;
  int iStack_38;
  int iStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;

  iStack_38 = param_2;
  iStack_34 = param_1;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xdd7);
    dump_stack();
  }
  iVar1 = iStack_34;
  rt6_ifdown(&DAT_c082e2c8,iStack_34);
  neigh_ifdown(&DAT_c0832b40,iVar1);
  iVar1 = *(int *)(iVar1 + 0x1c4);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  if (iStack_38 == 0) {
    iVar6 = iRam000000ac;
    if (iRam000000ac == 0) goto LAB_c06a0a24;
  }
  else {
    *(undefined4 *)(iVar1 + 0x7c) = 1;
    bVar13 = false;
    *(undefined4 *)(iStack_34 + 0x1c4) = 0;
    snmp6_unregister_dev(iVar1);
    if (iRam000000ac != 0) {
      uVar10 = 0;
      uStack_40 = 0;
      goto LAB_c06a0a4e;
    }
LAB_c06a0a24:
    iVar6 = *(int *)(iVar1 + 0x154);
  }
  if (iVar6 < 1) {
    uStack_40 = 0;
  }
  else {
    uStack_40 = (uint)(iStack_38 == 0);
  }
  bVar13 = false;
  uVar10 = (uint)(iStack_38 == 0);
  if (uStack_40 != 0) {
    bVar13 = *(int *)(iVar1 + 0x11c) == 0;
    uVar10 = uStack_40;
  }
LAB_c06a0a4e:
  piVar9 = (int *)&DAT_c084eb30;
  do {
    *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
LAB_c06a0a70:
    piVar2 = (int *)*piVar9;
    if (piVar2 != (int *)0x0) {
      do {
        piVar7 = piVar2 + -0x1b;
        if (piVar7 == (int *)0x0) break;
        if ((piVar2[-2] != iVar1) ||
           (((addrconf_del_dad_work(piVar7), bVar13 && (piVar2[-0x12] << 0x18 < 0)) &&
            (uVar4 = __ipv6_addr_type(piVar7), (uVar4 & 0x30) == 0)))) {
          piVar2 = (int *)*piVar2;
        }
        else {
          piVar7 = (int *)piVar2[1];
          if (piVar7 == (int *)0x0) goto LAB_c06a0a70;
          iVar6 = *piVar2;
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 4) = piVar7;
          }
          piVar2[1] = 0;
          piVar2 = (int *)*piVar9;
        }
        if (piVar2 == (int *)0x0) break;
      } while( true );
    }
    piVar9 = piVar9 + 1;
    __local_bh_enable_ip(0xc06a0ac4,0x200);
  } while (piVar9 != (int *)&DAT_c084eb70);
  *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
  iVar6 = del_timer(iVar1 + 0x16c);
  if (iVar6 != 0) {
    piVar9 = (int *)(iVar1 + 0x74);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      bVar13 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar13);
    *piVar9 = *piVar9 + -1;
  }
  if (uVar10 != 0) {
    *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) & 0x7fffffcf;
  }
  if (iVar1 + 0x8c != *(int *)(iVar1 + 0x8c)) {
    uVar10 = (uint)&uStack_40 & 0xffffe000;
    do {
      piVar2 = *(int **)(iVar1 + 0x8c);
      iVar6 = *piVar2;
      piVar9 = (int *)piVar2[1];
      *(int **)(iVar6 + 4) = piVar9;
      *piVar9 = iVar6;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      __local_bh_enable_ip(0xc06a0b4c,0x200);
      *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
      if (piVar2[2] != 0) {
        piVar9 = (int *)(piVar2[2] + 0x1c);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          iVar6 = *piVar9;
          bVar13 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar13);
        *piVar9 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          inet6_ifa_finish_destroy();
        }
        piVar2[2] = 0;
      }
      __local_bh_enable_ip(0xc06a0b9a,0x200);
      piVar9 = piVar2 + -0x18;
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar13 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar13);
      *piVar9 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        inet6_ifa_finish_destroy(piVar2 + -0x1f);
      }
      *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
    } while (iVar1 + 0x8c != *(int *)(iVar1 + 0x8c));
  }
  if (uStack_40 != 0) {
    uStack_40 = (uint)(*(int *)(iVar1 + 0x11c) == 0);
  }
  pppppppiStack_3c = (int *******)(iVar1 + 4);
  pppppppiVar8 = (int *******)*pppppppiStack_3c;
  pppppppiStack_30 = (int *******)&pppppppiStack_30;
  pppppppiStack_2c = (int *******)&pppppppiStack_30;
  if (pppppppiVar8 != pppppppiStack_3c) {
    uVar10 = (uint)&uStack_40 & 0xffffe000;
    pppppppiVar11 = (int *******)*pppppppiVar8;
    do {
      pppppppiVar12 = pppppppiVar8 + -0x1d;
      addrconf_del_dad_work(pppppppiVar12);
      if (((uStack_40 == 0) || (-1 < (int)pppppppiVar8[-0x14] << 0x18)) ||
         (uVar4 = __ipv6_addr_type(pppppppiVar12), (uVar4 & 0x30) != 0)) {
        ppppppiVar5 = pppppppiVar8[1];
        ppppppiVar3 = *pppppppiVar8;
        ppppppiVar3[1] = (int *****)ppppppiVar5;
        *ppppppiVar5 = (int *****)ppppppiVar3;
        pppppppiStack_30[1] = (int ******)pppppppiVar8;
        *pppppppiVar8 = (int ******)pppppppiStack_30;
        pppppppiVar8[1] = (int ******)&pppppppiStack_30;
        uVar4 = 0;
        pppppppiStack_30 = pppppppiVar8;
      }
      else {
        uVar4 = uStack_40;
      }
      __local_bh_enable_ip(0xc06a0ca8,0x200);
      *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
      if (uVar4 == 0) {
        ppppppiVar3 = pppppppiVar8[-0x15];
        pppppppiVar8[-0x15] = (int ******)0x4;
        __local_bh_enable_ip(0xc06a0c10,0x200);
        if (ppppppiVar3 == (int ******)0x4) goto LAB_c06a0c44;
        __ipv6_ifa_notify(0x15,pppppppiVar12);
        inet6addr_notifier_call_chain(2,pppppppiVar12);
      }
      else {
        ppppppiVar3 = pppppppiVar8[-3];
        pppppppiVar8[-0x15] = (int ******)0x0;
        if (-1 < (int)pppppppiVar8[-0x14] << 0x1e) {
          pppppppiVar8[-0x14] = (int ******)((uint)pppppppiVar8[-0x14] | 0x40);
        }
        pppppppiVar8[-3] = (int ******)0x0;
        __local_bh_enable_ip(0xc06a0c10,0x200);
        if (ppppppiVar3 != (int ******)0x0) {
          ip6_del_rt(ppppppiVar3);
        }
LAB_c06a0c44:
        if (*(int *)(iVar1 + 0xa8) != 0) {
          addrconf_leave_anycast(pppppppiVar12);
        }
        if (((uint)(*pppppppiVar8[-4])[0x50] & 0x88) == 0) {
          addrconf_leave_solict_part_0(pppppppiVar8[-4],pppppppiVar12);
        }
      }
      *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
      bVar13 = pppppppiVar11 != pppppppiStack_3c;
      pppppppiVar8 = pppppppiVar11;
      pppppppiVar11 = (int *******)*pppppppiVar11;
    } while (bVar13);
  }
  __local_bh_enable_ip(0xc06a0d06,0x200);
  while (&pppppppiStack_30 != (int ********)pppppppiStack_30) {
    while( true ) {
      pppppppiVar8 = pppppppiStack_30;
      ppppppiVar3 = *pppppppiStack_30;
      ppppppiVar5 = pppppppiStack_30[1];
      ppppppiVar3[1] = (int *****)ppppppiVar5;
      *ppppppiVar5 = (int *****)ppppppiVar3;
      *pppppppiStack_30 = (int ******)0x100;
      pppppppiVar8[1] = (int ******)0x200;
      pppppppiVar11 = pppppppiVar8 + -0x16;
      HintPreloadData(pppppppiVar11);
      do {
        ExclusiveAccess(pppppppiVar11);
        ppppppiVar3 = *pppppppiVar11;
        bVar13 = (bool)hasExclusiveAccess(pppppppiVar11);
      } while (!bVar13);
      *pppppppiVar11 = (int ******)((int)ppppppiVar3 + -1);
      if ((int ******)((int)ppppppiVar3 + -1) != (int ******)0x0) break;
      inet6_ifa_finish_destroy(pppppppiVar8 + -0x1d);
      if (&pppppppiStack_30 == (int ********)pppppppiStack_30) goto LAB_c06a0d58;
    }
  }
LAB_c06a0d58:
  if (iStack_38 == 0) {
    ipv6_mc_down(iVar1);
    *(undefined4 *)(iVar1 + 0x18c) = 0xffff8ad0;
    return 0;
  }
  ipv6_ac_destroy_dev();
  ipv6_mc_destroy_dev(iVar1);
  *(undefined4 *)(iVar1 + 0x18c) = 0xffff8ad0;
  __addrconf_sysctl_unregister(iVar1 + 0xa8);
  neigh_sysctl_unregister(*(undefined4 *)(iVar1 + 0xa4));
  neigh_parms_release(&DAT_c0832b40,*(undefined4 *)(iVar1 + 0xa4));
  neigh_ifdown(&DAT_c0832b40,iStack_34);
  piVar9 = (int *)(iVar1 + 0x74);
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    iVar6 = *piVar9;
    bVar13 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar13);
  *piVar9 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    in6_dev_finish_destroy(iVar1);
    return 0;
  }
  return 0;
}
