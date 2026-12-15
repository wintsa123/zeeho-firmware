// 功能：处理路由器通告中的前缀信息选项：校验前缀与生命周期，创建或更新前缀路由和自动配置地址，管理临时地址并通过 netlink 通知用户态。
// 名称：addrconf_prefix_rcv
// 地址：0xc06a1e08
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_prefix_rcv(int param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];

  if (param_3 < 0x20) {
    return;
  }
  puVar13 = (uint *)(param_2 + 0x10);
  uStack_4c = param_4;
  uVar3 = __ipv6_addr_type(puVar13);
  uStack_48 = uVar3 & 0xffff;
  if ((uVar3 & 0x22) != 0) {
    return;
  }
  uVar3 = *(uint *)(param_2 + 4);
  uVar10 = *(uint *)(param_2 + 8);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  if (uVar3 < uVar10) {
    iVar7 = net_ratelimit();
    if (iVar7 == 0) {
      return;
    }
    printk(&DAT_c078a264);
    return;
  }
  piVar12 = *(int **)(param_1 + 0x1c4);
  if (piVar12 != (int *)0x0) {
    piVar4 = piVar12 + 0x1d;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
  }
  if (piVar12 == (int *)0x0) {
    return;
  }
  uVar11 = (uint)(byte)param_2[3];
  if ((int)(uVar11 << 0x18) < 0) {
    if (uVar3 == 0xffffffff) {
      puStack_70 = (uint *)0x10002;
      iVar7 = addrconf_get_prefix_route(puVar13,param_2[2],param_1,0xc0000);
      puVar9 = (uint *)0xc0000;
      uVar8 = 0;
      if (iVar7 == 0) {
LAB_c06a20f6:
        puStack_70 = puVar9;
        addrconf_prefix_route(puVar13,param_2[2],param_1,uVar8);
        iVar7 = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x18) = 0;
        *(uint *)(iVar7 + 0x90) = *(uint *)(iVar7 + 0x90) & 0xffbfffff;
      }
    }
    else {
      uVar11 = 0x147ae14;
      if (uVar3 < 0x147ae15) {
        uVar11 = uVar3;
      }
      puStack_70 = (uint *)0x10002;
      iVar7 = addrconf_get_prefix_route(puVar13,param_2[2],param_1,0xc0000);
      if (iVar7 == 0) {
        if (uVar3 != 0) {
          uVar8 = jiffies_to_clock_t(uVar11 * 100);
          puVar9 = (uint *)0x4c0000;
          goto LAB_c06a20f6;
        }
      }
      else if (uVar3 == 0) {
        ip6_del_rt();
        iVar7 = 0;
      }
      else {
        *(uint *)(iVar7 + 0x90) = *(uint *)(iVar7 + 0x90) | 0x400000;
        *(uint *)(iVar7 + 0x18) = uVar11 * 100 + -30000;
      }
    }
    dst_release(iVar7);
    uVar11 = (uint)(byte)param_2[3];
  }
  if (((int)(uVar11 << 0x19) < 0) && (piVar12[0x2f] != 0)) {
    if (param_2[2] != '@') goto LAB_c06a1e82;
    uStack_34 = *(uint *)(param_2 + 0x14);
    uStack_38 = *puVar13;
    if (((piVar12[0x25] == 0 && piVar12[0x26] == 0) && piVar12[0x27] == 0) && piVar12[0x28] == 0) {
      if ((*(byte *)((int)piVar12 + 0x189) - 2 < 2) &&
         (iVar7 = ipv6_generate_stable_address(&uStack_38,0,piVar12), iVar7 == 0)) {
        uVar8 = 0x800;
        uStack_44 = 0;
        uStack_40 = 0;
      }
      else {
        iVar7 = ipv6_generate_eui64(&iStack_30,param_1);
        if (iVar7 != 0) {
          *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) =
               *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) + 0x200;
          for (piVar4 = (int *)piVar12[2];
              (piVar12 + 1 != piVar4 && (*(ushort *)((int)piVar4 + -0x4a) < 0x21));
              piVar4 = (int *)piVar4[1]) {
            if ((*(ushort *)((int)piVar4 + -0x4a) == 0x20) && ((piVar4[-0x14] & 0x40U) == 0)) {
              iStack_30 = piVar4[-0x1b];
              uStack_40 = 1;
              iStack_2c = piVar4[-0x1a];
              uStack_44 = piVar4[-0x14] & 0x40U;
              __local_bh_enable_ip(0xc06a2168,0x200,auStack_28);
              uVar8 = 0;
              goto LAB_c06a1eec;
            }
          }
          __local_bh_enable_ip(0xc06a2168,0x200);
          goto LAB_c06a1e82;
        }
        uStack_40 = 1;
        uVar8 = 0;
        uStack_44 = 0;
      }
    }
    else {
      *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_70 & 0xffffe000) + 4) + 0x200;
      iStack_30 = piVar12[0x27];
      uVar8 = 0;
      uStack_40 = 0;
      iStack_2c = piVar12[0x28];
      uStack_44 = 1;
      __local_bh_enable_ip(0xc06a21bc,0x200,1,auStack_28);
    }
LAB_c06a1eec:
    uStack_60 = uStack_44;
    uStack_64 = uStack_4c;
    uStack_6c = uStack_48;
    puStack_70 = &uStack_38;
    uStack_68 = uVar8;
    uStack_5c = uVar3;
    uStack_58 = uVar10;
    iVar7 = addrconf_prefix_rcv_add_addr(&DAT_c082e2c8,param_1,param_2,piVar12);
    if (iVar7 != 0) goto LAB_c06a1e82;
    if ((*(int *)(param_1 + 0x138) != 0) &&
       (pcStack_3c = *(code **)(*(int *)(param_1 + 0x138) + 0x14), pcStack_3c != (code *)0x0)) {
      uStack_54 = uStack_40;
      uStack_60 = uStack_44;
      uStack_64 = uStack_4c;
      uStack_6c = uStack_48;
      puStack_70 = &uStack_38;
      uStack_68 = uVar8;
      uStack_5c = uVar3;
      uStack_58 = uVar10;
      (*pcStack_3c)(&DAT_c082e2c8,param_1,param_2,piVar12);
    }
  }
  iVar7 = __alloc_skb(0x3c,0x2080020,0,0xffffffff);
  if (iVar7 == 0) {
    uVar8 = 0xffffff97;
  }
  else {
    if ((*(uint *)(iVar7 + 0x58) == 0) && (0x1b < *(int *)(iVar7 + 0xa0) - *(int *)(iVar7 + 0x9c)))
    {
      puStack_70 = (uint *)&DAT_0000000c;
      uStack_6c = *(uint *)(iVar7 + 0x58);
      piVar4 = (int *)__nlmsg_put(iVar7,0,0,0x34);
      if (piVar4 != (int *)0x0) {
        piVar4[4] = 10;
        piVar4[5] = *(int *)(*piVar12 + 0xc0);
        *(undefined1 *)((int)piVar4 + 0x19) = param_2[2];
        uVar1 = *param_2;
        *(undefined2 *)((int)piVar4 + 0x1a) = 0;
        *(undefined1 *)(piVar4 + 6) = uVar1;
        uVar3 = (uint)(byte)param_2[3];
        if ((int)(uVar3 << 0x18) < 0) {
          *(undefined1 *)((int)piVar4 + 0x1a) = 1;
          uVar3 = (uint)(byte)param_2[3];
        }
        if ((int)(uVar3 << 0x19) < 0) {
          *(byte *)((int)piVar4 + 0x1a) = *(byte *)((int)piVar4 + 0x1a) | 2;
        }
        iVar5 = nla_put(iVar7,1,0x10,puVar13);
        if (iVar5 == 0) {
          uVar3 = *(uint *)(param_2 + 8);
          uVar10 = *(uint *)(param_2 + 4);
          uStack_38 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
          uStack_34 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                      uVar10 >> 0x18;
          puVar13 = (uint *)nla_put(iVar7,2,8,&uStack_38);
          if (puVar13 == (uint *)0x0) {
            *piVar4 = *(int *)(iVar7 + 0x9c) - (int)piVar4;
            uStack_6c = 0x2080020;
            puStack_70 = puVar13;
            rtnl_notify(iVar7,&DAT_c082e2c8,0,0x12);
            goto LAB_c06a1e82;
          }
        }
        piVar6 = *(int **)(iVar7 + 0xa8);
        if (piVar4 < piVar6) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          piVar6 = *(int **)(iVar7 + 0xa8);
        }
        skb_trim(iVar7,(int)piVar4 - (int)piVar6);
      }
    }
    warn_slowpath_null("net/ipv6/addrconf.c",0x1533);
    kfree_skb(iVar7);
    uVar8 = 0xffffffa6;
  }
  rtnl_set_sk_err(&DAT_c082e2c8,0x12,uVar8);
LAB_c06a1e82:
  piVar4 = piVar12 + 0x1d;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    in6_dev_finish_destroy(piVar12);
  }
  return;
}
