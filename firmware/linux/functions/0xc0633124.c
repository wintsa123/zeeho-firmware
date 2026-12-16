// 功能：填充 RTM_NEWLINK 消息：写入 ifinfomsg（family/type/index/flags/change）并追加 IFLA_IFNAME、MTU、QDISC、OPERSTATE、LINK、ADDRESS、BROADCAST、MASTER、GROUP、ALIAS、STATS、LINKINFO、AF_SPEC、PHYS_PORT_ID 等属性。
// 名称：rtnl_fill_ifinfo
// 地址：0xc0633124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rtnl_fill_ifinfo(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  short *psVar8;
  code *pcVar9;
  undefined4 *puVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  short *psVar14;
  undefined1 uStack_51;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  ushort uStack_36;
  undefined1 uStack_30;

  iVar1 = netdev_master_upper_dev_get(param_2);
  printk(&DAT_c0783e04,"net/core/rtnetlink.c",0x50e);
  dump_stack();
  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x20) {
    return 0xffffffa6;
  }
  piVar2 = (int *)__nlmsg_put(param_1,param_4,param_5,param_3,0x10,param_7);
  if (piVar2 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined2 *)(piVar2 + 4) = 0;
  *(undefined2 *)((int)piVar2 + 0x12) = *(undefined2 *)(param_2 + 0x154);
  piVar2[5] = *(int *)(param_2 + 0xc0);
  iVar3 = dev_get_flags(param_2);
  piVar2[6] = iVar3;
  piVar2[7] = param_6;
  sVar4 = strlen(param_2);
  iVar3 = nla_put(param_1,3,sVar4 + 1,param_2);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0x278);
  iVar3 = nla_put(param_1,0xd,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  if (*(int *)(param_2 + 0x30) << 0x1f < 0) {
    cVar11 = param_2[0x14c];
  }
  else {
    cVar11 = '\x02';
  }
  uStack_50 = CONCAT31(uStack_50._1_3_,cVar11);
  iVar3 = nla_put(param_1,0x10,1,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = CONCAT31(uStack_50._1_3_,param_2[0x14d]);
  iVar3 = nla_put(param_1,0x11,1,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0x150);
  iVar3 = nla_put(param_1,4,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0xc4);
  iVar3 = nla_put(param_1,0x1b,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0x1b0);
  iVar3 = nla_put(param_1,0x1e,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0x22c);
  iVar3 = nla_put(param_1,0x1f,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = (uint)*(ushort *)(param_2 + 0x41c);
  iVar3 = nla_put(param_1,0x28,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  uStack_50 = *(uint *)(param_2 + 0x418);
  iVar3 = nla_put(param_1,0x29,4,&uStack_50);
  if (iVar3 != 0) goto LAB_c06333c0;
  iVar12 = *(int *)(param_2 + 0xc0);
  iVar3 = dev_get_iflink(param_2);
  if (iVar12 != iVar3) {
    uStack_50 = dev_get_iflink(param_2);
    iVar3 = nla_put(param_1,5,4,&uStack_50);
    if (iVar3 != 0) goto LAB_c06333c0;
  }
  if (iVar1 != 0) {
    uStack_50 = *(uint *)(iVar1 + 0xc0);
    iVar1 = nla_put(param_1,10,4,&uStack_50);
    if (iVar1 != 0) goto LAB_c06333c0;
  }
  uStack_50 = CONCAT31(uStack_50._1_3_,~(byte)(*(uint *)(param_2 + 0x30) >> 2)) & 0xffffff01;
  iVar1 = nla_put(param_1,0x21,1,&uStack_50);
  if (iVar1 != 0) goto LAB_c06333c0;
  if (*(int *)(param_2 + 0x234) != 0) {
    pcVar13 = (char *)(*(int *)(*(int *)(param_2 + 0x234) + 0x10) + 8);
    sVar4 = strlen(pcVar13);
    iVar1 = nla_put(param_1,6,sVar4 + 1,pcVar13);
    if (iVar1 != 0) goto LAB_c06333c0;
  }
  pcVar13 = *(char **)(param_2 + 0x18);
  if (pcVar13 != (char *)0x0) {
    sVar4 = strlen(pcVar13);
    iVar1 = nla_put(param_1,0x14,sVar4 + 1,pcVar13);
    if (iVar1 != 0) goto LAB_c06333c0;
  }
  uStack_50 = *(uint *)(param_2 + 0x2c);
  iVar1 = nla_put(param_1,0x23,4,&uStack_50);
  if (iVar1 != 0) goto LAB_c06333c0;
  uStack_50 = CONCAT31(uStack_50._1_3_,param_2[0x47c]);
  iVar1 = nla_put(param_1,0x27,1,&uStack_50);
  if (iVar1 != 0) goto LAB_c06333c0;
  __memzero(&uStack_50);
  uStack_50 = *(uint *)(param_2 + 0x20);
  uStack_48 = *(undefined4 *)(param_2 + 0x1c);
  uStack_40 = *(undefined4 *)(param_2 + 0x24);
  uStack_38 = (undefined2)*(undefined4 *)(param_2 + 0x28);
  uStack_36 = *(ushort *)(param_2 + 0x14e) << 8 | *(ushort *)(param_2 + 0x14e) >> 8;
  iStack_4c = iVar1;
  iStack_44 = iVar1;
  iStack_3c = iVar1;
  iVar1 = nla_put_64bit(param_1,0xe,0x20,&uStack_50,0x2a);
  if ((iVar1 != 0) ||
     ((param_2[0x17f] != '\0' &&
      ((iVar1 = nla_put(param_1,1,param_2[0x17f],*(undefined4 *)(param_2 + 0x1d8)), iVar1 != 0 ||
       (iVar1 = nla_put(param_1,2,param_2[0x17f],param_2 + 0x200), iVar1 != 0))))))
  goto LAB_c06333c0;
  iVar1 = dev_get_phys_port_id(param_2,&uStack_50);
  if (iVar1 == 0) {
    iVar1 = nla_put(param_1,0x22,uStack_30,&uStack_50);
    if (iVar1 != 0) goto LAB_c06333c0;
  }
  else if (iVar1 != -0x5f) goto LAB_c06333c0;
  iVar1 = dev_get_phys_port_name(param_2,&uStack_50,0x10);
  if (iVar1 == 0) {
    sVar4 = strlen((char *)&uStack_50);
    iVar1 = nla_put(param_1,0x26,sVar4 + 1,&uStack_50);
    if (iVar1 != 0) goto LAB_c06333c0;
  }
  else if (iVar1 != -0x5f) goto LAB_c06333c0;
  uVar5 = rtnl_fill_stats(param_1,param_2);
  if (uVar5 != 0) goto LAB_c06333c0;
  if (*(int *)(param_2 + 0x2c8) == 0) {
    iVar1 = *(int *)(param_2 + 0x130);
    if (*(int *)(iVar1 + 0x70) == 0) goto LAB_c06336ca;
  }
  else if ((param_8 & 1) == 0) {
    iVar1 = *(int *)(param_2 + 0x130);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar3 = *(int *)(iVar1 + 0x80);
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x80);
    }
    if (iVar3 == 0) goto LAB_c063345c;
LAB_c063345a:
  }
  else {
    uStack_50 = uVar5;
    iVar1 = nla_put(param_1,0x15,4,&uStack_50);
    if (iVar1 != 0) goto LAB_c06333c0;
    iVar1 = *(int *)(param_2 + 0x130);
    if (*(int *)(iVar1 + 0x70) != 0) {
      if (*(int *)(param_2 + 0x2c8) == 0) goto LAB_c063345c;
      psVar14 = *(short **)(param_1 + 0x9c);
      uVar5 = nla_put(param_1,0x16,0);
      uVar5 = uVar5 >> 0x1f;
      if (psVar14 == (short *)0x0) {
        uVar5 = 1;
      }
      if (uVar5 != 0) goto LAB_c06333c0;
      *psVar14 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar14;
      iVar1 = *(int *)(param_2 + 0x130);
    }
LAB_c06336ca:
    if ((*(int *)(iVar1 + 0x80) != 0) && (*(int *)(param_2 + 0x2c8) != 0)) {
      if ((param_8 & 1) == 0) goto LAB_c063345a;
      psVar14 = *(short **)(param_1 + 0x9c);
      uVar5 = nla_put(param_1,0x19,0);
      uVar5 = uVar5 >> 0x1f;
      if (psVar14 == (short *)0x0) {
        uVar5 = 1;
      }
      if (uVar5 != 0) goto LAB_c06333c0;
      iVar1 = (**(code **)(*(int *)(param_2 + 0x130) + 0x80))(param_2,0xffffffff,param_1);
      if (iVar1 == 0) {
        *psVar14 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar14;
      }
      else {
        psVar7 = *(short **)(param_1 + 0xa8);
        if (psVar14 < psVar7) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          psVar7 = *(short **)(param_1 + 0xa8);
        }
        skb_trim(param_1,(int)psVar14 - (int)psVar7);
        if (iVar1 == -0x5a) goto LAB_c06333c0;
      }
      iVar1 = *(int *)(param_2 + 0x130);
    }
  }
LAB_c063345c:
  uStack_50 = 0;
  iStack_4c = 0;
  if (*(int *)(iVar1 + 0xf8) != 0) {
    psVar14 = *(short **)(param_1 + 0x9c);
    iVar1 = nla_put(param_1,0x2b,0);
    if ((iVar1 < 0) || (psVar14 == (short *)0x0)) goto LAB_c06333c0;
    uStack_50 = 1;
    iVar1 = (**(code **)(*(int *)(param_2 + 0x130) + 0xf8))(param_2,&uStack_50);
    if (iVar1 == 0) {
      uStack_51 = (undefined1)iStack_4c;
      iVar1 = nla_put(param_1,2,1,&uStack_51);
      if (iVar1 == 0) {
        *psVar14 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar14;
        goto LAB_c06334d4;
      }
    }
    goto LAB_c0633498;
  }
LAB_c06334d4:
  if ((*(int *)(param_2 + 0x414) == 0) &&
     ((iVar1 = netdev_master_upper_dev_get(param_2), iVar1 == 0 || (*(int *)(iVar1 + 0x414) == 0))))
  {
LAB_c06335ee:
    if ((*(int *)(param_2 + 0x414) != 0) &&
       (pcVar9 = *(code **)(*(int *)(param_2 + 0x414) + 0x5c), pcVar9 != (code *)0x0)) {
      (*pcVar9)(param_2);
    }
    psVar14 = *(short **)(param_1 + 0x9c);
    iVar1 = nla_put(param_1,0x1a,0);
    if (psVar14 != (short *)0x0 && -1 < iVar1) {
      if ((undefined4 **)DAT_c082ef7c != &DAT_c082ef7c) {
        puVar10 = DAT_c082ef7c;
        do {
          if (puVar10[3] != 0) {
            psVar7 = *(short **)(param_1 + 0x9c);
            iVar1 = nla_put(param_1,puVar10[2],0);
            if (psVar7 == (short *)0x0 || iVar1 < 0) goto LAB_c06333c0;
            iVar1 = (*(code *)puVar10[3])(param_1,param_2,param_8);
            if (iVar1 == -0x3d) {
              psVar8 = *(short **)(param_1 + 0xa8);
              if (psVar7 < psVar8) {
                warn_slowpath_null("include/net/netlink.h",0x216);
                psVar8 = *(short **)(param_1 + 0xa8);
              }
              skb_trim(param_1,(int)psVar7 - (int)psVar8);
            }
            else if (iVar1 < 0) goto LAB_c06333c0;
            *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
          }
          puVar10 = (undefined4 *)*puVar10;
        } while ((undefined4 **)puVar10 != &DAT_c082ef7c);
      }
      *psVar14 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar14;
      *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
      return 0;
    }
  }
  else {
    psVar14 = *(short **)(param_1 + 0x9c);
    iVar1 = nla_put(param_1,0x12,0);
    if (psVar14 == (short *)0x0 || iVar1 < 0) goto LAB_c06333c0;
    iVar1 = *(int *)(param_2 + 0x414);
    if (iVar1 == 0) {
LAB_c0633570:
      iVar1 = netdev_master_upper_dev_get(param_2);
      if ((iVar1 == 0) || (iVar3 = *(int *)(iVar1 + 0x414), iVar3 == 0)) {
LAB_c06335e2:
        *psVar14 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar14;
        goto LAB_c06335ee;
      }
      pcVar13 = *(char **)(iVar3 + 8);
      sVar4 = strlen(pcVar13);
      iVar12 = nla_put(param_1,4,sVar4 + 1,pcVar13);
      if (-1 < iVar12) {
        if (*(int *)(iVar3 + 0x58) == 0) goto LAB_c06335e2;
        psVar7 = *(short **)(param_1 + 0x9c);
        iVar12 = nla_put(param_1,5,0);
        if (psVar7 != (short *)0x0 && -1 < iVar12) {
          iVar1 = (**(code **)(iVar3 + 0x58))(param_1,iVar1,param_2);
          if (-1 < iVar1) {
            *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
            goto LAB_c06335e2;
          }
          psVar8 = *(short **)(param_1 + 0xa8);
          if (psVar7 < psVar8) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            psVar8 = *(short **)(param_1 + 0xa8);
          }
          skb_trim(param_1,(int)psVar7 - (int)psVar8);
        }
      }
    }
    else {
      pcVar13 = *(char **)(iVar1 + 8);
      sVar4 = strlen(pcVar13);
      iVar3 = nla_put(param_1,1,sVar4 + 1,pcVar13);
      if ((-1 < iVar3) &&
         ((*(code **)(iVar1 + 0x38) == (code *)0x0 ||
          (iVar3 = (**(code **)(iVar1 + 0x38))(param_1,param_2), -1 < iVar3)))) {
        if (*(int *)(iVar1 + 0x30) == 0) goto LAB_c0633570;
        psVar7 = *(short **)(param_1 + 0x9c);
        uVar5 = nla_put(param_1,2,0);
        uVar5 = uVar5 >> 0x1f;
        if (psVar7 == (short *)0x0) {
          uVar5 = 1;
        }
        if (uVar5 == 0) {
          iVar1 = (**(code **)(iVar1 + 0x30))(param_1,param_2);
          if (-1 < iVar1) {
            *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
            goto LAB_c0633570;
          }
          psVar8 = *(short **)(param_1 + 0xa8);
          if (psVar7 < psVar8) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            psVar8 = *(short **)(param_1 + 0xa8);
          }
          skb_trim(param_1,(int)psVar7 - (int)psVar8);
        }
      }
    }
LAB_c0633498:
    psVar7 = *(short **)(param_1 + 0xa8);
    if (psVar14 < psVar7) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar7 = *(short **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)psVar14 - (int)psVar7);
  }
LAB_c06333c0:
  piVar6 = *(int **)(param_1 + 0xa8);
  if (piVar2 < piVar6) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar6 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar2 - (int)piVar6);
  return 0xffffffa6;
}
