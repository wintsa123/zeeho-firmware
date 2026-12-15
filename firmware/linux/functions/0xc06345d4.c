// 功能：应用 RTM_NEWLINK 的设备属性修改：调用 validate_linkmsg，按 IFLA_IFNAME/MTU/TXQLEN/FLAGS/CHANGE/ADDRESS/BROADCAST/ALIAS/GROUP/MASTER/NET_NS/VFINFO 等逐项调用 setter，并在结束时发送状态变更通知，失败回滚部分修改。
// 名称：do_setlink
// 地址：0xc06345d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_setlink(undefined4 param_1,int param_2,int param_3,int param_4,char *param_5,uint param_6)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined *apuStack_68 [3];
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 uStack_50;

  iVar13 = *(int *)(param_2 + 0x130);
  uVar4 = validate_linkmsg(param_2,param_4);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if ((*(int *)(param_4 + 0x4c) != 0) || (*(int *)(param_4 + 0x70) != 0)) {
    uVar4 = rtnl_link_get_net(&DAT_c082e2c8,param_4);
    if (uVar4 < 0xfffff001) {
      iVar5 = netlink_ns_capable(param_1,*(undefined4 *)(uVar4 + 0x30),0xc);
      if (iVar5 == 0) {
        if ((param_6 & 1) == 0) {
          return 0xffffffff;
        }
        uVar4 = 0xffffffff;
        netdev_state_change(param_2);
        goto LAB_c0634a28;
      }
      uVar4 = dev_change_net_namespace(param_2,uVar4,param_5);
      if (uVar4 == 0) {
        param_6 = param_6 | 1;
        goto LAB_c063463e;
      }
    }
    goto LAB_c0634a80;
  }
LAB_c063463e:
  iVar5 = *(int *)(param_4 + 0x38);
  if (iVar5 != 0) {
    if (*(code **)(iVar13 + 0x30) != (code *)0x0) {
      if (-1 < *(int *)(param_2 + 0x30) << 0x1e) {
        if ((param_6 & 1) == 0) {
          return 0xffffffed;
        }
        uVar4 = 0xffffffed;
        netdev_state_change(param_2);
        goto LAB_c0634a28;
      }
      uStack_5c = *(undefined4 *)(iVar5 + 4);
      iStack_58 = *(int *)(iVar5 + 0xc);
      iStack_54 = CONCAT13(*(undefined1 *)(iVar5 + 0x1e),
                           CONCAT12((char)*(undefined2 *)(iVar5 + 0x1c),
                                    (short)*(undefined4 *)(iVar5 + 0x14)));
      uStack_50 = *(undefined1 *)(iVar5 + 0x1f);
      uVar4 = (**(code **)(iVar13 + 0x30))(param_2,&uStack_5c);
      if ((int)uVar4 < 0) goto LAB_c0634a9e;
      param_6 = 3;
      goto LAB_c0634686;
    }
LAB_c0634af4:
    if ((param_6 & 1) == 0) {
      return 0xffffffa1;
    }
    uVar4 = 0xffffffa1;
    netdev_state_change(param_2);
    goto LAB_c0634a28;
  }
LAB_c0634686:
  if (*(int *)(param_4 + 4) != 0) {
    uVar4 = (uint)*(byte *)(param_2 + 0x17f);
    if (uVar4 < 0x10) {
      uVar4 = 0x10;
    }
    puVar6 = (undefined2 *)__kmalloc(uVar4 + 2,0x24000c0);
    if (puVar6 == (undefined2 *)0x0) {
      if ((param_6 & 1) == 0) {
        return 0xfffffff4;
      }
      uVar4 = 0xfffffff4;
      netdev_state_change(param_2);
      goto LAB_c0634a28;
    }
    iVar5 = *(int *)(param_4 + 4);
    bVar2 = *(byte *)(param_2 + 0x17f);
    *puVar6 = *(undefined2 *)(param_2 + 0x154);
    mmiocpy(puVar6 + 1,(void *)(iVar5 + 4),(uint)bVar2);
    uVar4 = dev_set_mac_address(param_2,puVar6);
    kfree(puVar6);
    if (uVar4 != 0) goto LAB_c0634a80;
    param_6 = param_6 | 1;
  }
  if (*(int *)(param_4 + 0x10) != 0) {
    uVar4 = dev_set_mtu(param_2,*(undefined4 *)(*(int *)(param_4 + 0x10) + 4));
    if ((int)uVar4 < 0) goto LAB_c0634a9e;
    param_6 = param_6 | 1;
  }
  if (*(int *)(param_4 + 0x6c) != 0) {
    dev_set_group(param_2,*(undefined4 *)(*(int *)(param_4 + 0x6c) + 4));
    param_6 = 3;
  }
  if ((0 < *(int *)(param_3 + 4)) && (*param_5 != '\0')) {
    uVar4 = dev_change_name(param_2,param_5);
    if ((int)uVar4 < 0) goto LAB_c0634a9e;
    param_6 = param_6 | 1;
  }
  puVar7 = *(ushort **)(param_4 + 0x50);
  if (puVar7 != (ushort *)0x0) {
    uVar4 = dev_set_alias(param_2,puVar7 + 2,*puVar7 - 4);
    if ((int)uVar4 < 0) goto LAB_c0634a9e;
    param_6 = 3;
  }
  if (*(int *)(param_4 + 8) != 0) {
    nla_memcpy(param_2 + 0x200,*(int *)(param_4 + 8),*(undefined1 *)(param_2 + 0x17f));
    call_netdevice_notifiers(8,param_2);
  }
  uVar4 = *(uint *)(param_3 + 8);
  uVar8 = *(uint *)(param_3 + 0xc);
  if (uVar4 == 0) {
    if (uVar8 != 0) goto LAB_c0634ada;
  }
  else {
    if (uVar8 != 0) {
LAB_c0634ada:
      uVar11 = *(uint *)(param_2 + 0x140) & 0xfffffcff | *(ushort *)(param_2 + 0x148) & 0x300;
      uVar4 = (uVar4 ^ uVar11) & uVar8 ^ uVar11;
    }
    uVar4 = dev_change_flags(param_2,uVar4);
    if ((int)uVar4 < 0) goto LAB_c0634a9e;
  }
  if (*(int *)(param_4 + 0x28) == 0) {
LAB_c0634796:
    if (*(int *)(param_4 + 0x84) != 0) {
      uVar4 = dev_change_carrier(param_2,*(char *)(*(int *)(param_4 + 0x84) + 4) != '\0');
      if (uVar4 != 0) goto LAB_c0634a80;
      param_6 = param_6 | 1;
    }
    if (*(int *)(param_4 + 0x34) != 0) {
      iVar5 = *(int *)(*(int *)(param_4 + 0x34) + 4);
      iVar12 = *(int *)(param_2 + 0x278);
      if (iVar12 != iVar5) {
        *(int *)(param_2 + 0x278) = iVar5;
        uVar4 = call_netdevice_notifiers(0x1e,param_2);
        if (1 < (int)(uVar4 & 0xffff7fff)) {
          *(int *)(param_2 + 0x278) = iVar12;
          uVar4 = 1 - (uVar4 & 0xffff7fff);
          goto LAB_c0634a9e;
        }
        param_6 = 3;
      }
    }
    if (*(int *)(param_4 + 0x40) != 0) {
      set_operstate(param_2,*(undefined1 *)(*(int *)(param_4 + 0x40) + 4));
    }
    if (*(int *)(param_4 + 0x44) != 0) {
      cVar1 = *(char *)(*(int *)(param_4 + 0x44) + 4);
      *(int *)(((uint)apuStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)apuStack_68 & 0xffffe000) + 4) + 0x200;
      cVar3 = *(char *)(param_2 + 0x14d);
      *(char *)(param_2 + 0x14d) = cVar1;
      if (cVar3 != cVar1) {
        param_6 = 3;
      }
      __local_bh_enable_ip(0xc06347f8,0x200);
    }
    puVar7 = *(ushort **)(param_4 + 0x58);
    if ((puVar7 != (ushort *)0x0) && (iVar5 = *puVar7 - 4, 3 < iVar5)) {
      puVar7 = puVar7 + 2;
      do {
        uVar4 = (uint)*puVar7;
        if ((uVar4 < 4) || (iVar5 < (int)uVar4)) break;
        if (((puVar7[1] & 0x3fff) != 1) || ((int)(uVar4 - 4) < 4)) goto LAB_c0634b70;
        apuStack_68[0] = &DAT_c06f88ac;
        uVar4 = nla_parse(&uStack_5c,0xc,puVar7 + 2);
        if (((int)uVar4 < 0) || (uVar4 = do_setvfinfo(param_2,&uStack_5c), (int)uVar4 < 0))
        goto LAB_c0634a9e;
        param_6 = 3;
        uVar4 = *puVar7 + 3 & 0xfffffffc;
        iVar5 = iVar5 - uVar4;
        puVar7 = (ushort *)((int)puVar7 + uVar4);
      } while (3 < iVar5);
    }
    puVar7 = *(ushort **)(param_4 + 0x60);
    if (puVar7 != (ushort *)0x0) {
      if (*(int *)(iVar13 + 0x7c) == 0) goto LAB_c0634af4;
      iVar5 = *puVar7 - 4;
      if (3 < iVar5) {
        puVar7 = puVar7 + 2;
        do {
          uVar4 = (uint)*puVar7;
          if ((uVar4 < 4) || (iVar5 < (int)uVar4)) break;
          if (((puVar7[1] & 0x3fff) != 1) || ((int)(uVar4 - 4) < 4)) goto LAB_c0634b70;
          apuStack_68[0] = &DAT_c06f88e0;
          uVar4 = nla_parse(&uStack_5c,7,puVar7 + 2);
          if ((int)uVar4 < 0) goto LAB_c0634a9e;
          if (iStack_58 == 0) {
            uVar4 = 0xffffffa1;
            goto LAB_c0634a9e;
          }
          uVar4 = (**(code **)(iVar13 + 0x7c))(param_2,*(undefined4 *)(iStack_58 + 4),&uStack_5c);
          if ((int)uVar4 < 0) goto LAB_c0634a9e;
          param_6 = 3;
          uVar4 = *puVar7 + 3 & 0xfffffffc;
          iVar5 = iVar5 - uVar4;
          puVar7 = (ushort *)((int)puVar7 + uVar4);
        } while (3 < iVar5);
      }
    }
    puVar7 = *(ushort **)(param_4 + 100);
    if (puVar7 != (ushort *)0x0) {
      apuStack_68[0] = &DAT_c06f88e0;
      uVar4 = nla_parse(&uStack_5c,7,puVar7 + 2,*puVar7 - 4);
      if (-1 < (int)uVar4) {
        if (*(code **)(iVar13 + 0x7c) == (code *)0x0) goto LAB_c0634af4;
        uVar4 = (**(code **)(iVar13 + 0x7c))(param_2,0xffffffff,&uStack_5c);
        if (-1 < (int)uVar4) {
          param_6 = 3;
          goto LAB_c0634956;
        }
      }
LAB_c0634a9e:
      if ((param_6 & 1) == 0) {
        return uVar4;
      }
      netdev_state_change(param_2);
      goto LAB_c0634a28;
    }
LAB_c0634956:
    puVar7 = *(ushort **)(param_4 + 0x68);
    if ((puVar7 != (ushort *)0x0) && (iVar13 = *puVar7 - 4, 3 < iVar13)) {
      puVar7 = puVar7 + 2;
      do {
        if ((*puVar7 < 4) || (iVar13 < (int)(uint)*puVar7)) break;
        puVar10 = DAT_c082ef7c;
        if ((undefined4 **)DAT_c082ef7c == &DAT_c082ef7c) {
LAB_c0634b76:
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(2,0xc0634b76);
          (*pcVar9)();
        }
        while ((puVar7[1] & 0xffff3fff) != puVar10[2]) {
          puVar10 = (undefined4 *)*puVar10;
          if ((undefined4 **)puVar10 == &DAT_c082ef7c) goto LAB_c0634b76;
        }
        if (puVar10 == (undefined4 *)0x0) goto LAB_c0634b76;
        uVar4 = (*(code *)puVar10[6])(param_2,puVar7);
        if ((int)uVar4 < 0) goto LAB_c0634a9e;
        param_6 = 3;
        uVar4 = *puVar7 + 3 & 0xfffffffc;
        iVar13 = iVar13 - uVar4;
        puVar7 = (ushort *)((int)puVar7 + uVar4);
      } while (3 < iVar13);
    }
    if (*(int *)(param_4 + 0x9c) == 0) {
      puVar7 = *(ushort **)(param_4 + 0xac);
      if (puVar7 == (ushort *)0x0) {
        if ((param_6 & 1) == 0) {
          return 0;
        }
LAB_c0634b42:
        netdev_state_change(param_2);
        return 0;
      }
    }
    else {
      uVar4 = dev_change_proto_down(param_2,*(char *)(*(int *)(param_4 + 0x9c) + 4) != '\0');
      if (uVar4 != 0) goto LAB_c0634a80;
      puVar7 = *(ushort **)(param_4 + 0xac);
      param_6 = 3;
      if (puVar7 == (ushort *)0x0) goto LAB_c0634b42;
    }
    apuStack_68[0] = &DAT_c06f8900;
    uVar4 = nla_parse(&uStack_5c,2,puVar7 + 2,*puVar7 - 4);
    if (-1 < (int)uVar4) {
      if (iStack_54 != 0) goto LAB_c0634a10;
      if (iStack_58 == 0) {
        uVar8 = uVar4;
        if ((param_6 & 1) == 0) {
          return uVar4;
        }
LAB_c0634b5e:
        netdev_state_change(param_2);
        return uVar8;
      }
      uVar4 = dev_change_xdp_fd(param_2,*(undefined4 *)(iStack_58 + 4));
      uVar8 = 0;
      if (uVar4 == 0) goto LAB_c0634b5e;
    }
LAB_c0634a80:
    if ((param_6 & 1) == 0) {
      return uVar4;
    }
    netdev_state_change(param_2);
    if (-1 < (int)uVar4) {
      return uVar4;
    }
  }
  else {
    iVar12 = *(int *)(*(int *)(param_4 + 0x28) + 4);
    iVar5 = netdev_master_upper_dev_get(param_2);
    if (iVar5 != 0) {
      if (iVar12 != *(int *)(iVar5 + 0xc0)) {
        pcVar9 = *(code **)(*(int *)(iVar5 + 0x130) + 0x94);
        if (pcVar9 == (code *)0x0) goto LAB_c0634af4;
        uVar4 = (*pcVar9)(iVar5,param_2);
        if (uVar4 != 0) goto LAB_c0634a80;
        goto LAB_c063478c;
      }
LAB_c0634792:
      param_6 = param_6 | 1;
      goto LAB_c0634796;
    }
LAB_c063478c:
    if (iVar12 == 0) goto LAB_c0634792;
    iVar5 = __dev_get_by_index(&DAT_c082e2c8,iVar12);
    if (iVar5 != 0) {
      pcVar9 = *(code **)(*(int *)(iVar5 + 0x130) + 0x90);
      if (pcVar9 == (code *)0x0) goto LAB_c0634af4;
      uVar4 = (*pcVar9)(iVar5,param_2);
      if (uVar4 != 0) goto LAB_c0634a80;
      goto LAB_c0634792;
    }
LAB_c0634a10:
    if ((param_6 & 1) == 0) {
      return 0xffffffea;
    }
    uVar4 = 0xffffffea;
    netdev_state_change(param_2);
  }
LAB_c0634a28:
  iVar13 = net_ratelimit();
  if (iVar13 != 0) {
    printk(&DAT_c0784d04,param_2);
  }
  return uVar4;
LAB_c0634b70:
  uVar4 = 0xffffffea;
  goto LAB_c0634a9e;
}
