// 功能：构造 IPv6 路由 netlink 响应：填充目的/源地址、网关、设备、优先级、metric、表 ID 与缓存信息等属性。
// 名称：rt6_fill_node.constprop.0
// 地址：0xc06a4d00
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_fill_node_constprop_0
              (undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
              undefined4 param_10)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  if ((param_9 != 0) && (-1 < *(int *)(param_3 + 0x90) << 0xc)) {
    return param_9;
  }
  if (*(int *)(param_2 + 0x58) != 0) {
    return -0x5a;
  }
  if (*(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x9c) < 0x1c) {
    return -0x5a;
  }
  piVar2 = (int *)__nlmsg_put(param_2,param_7,param_8,param_6,0xc,param_10);
  if (piVar2 == (int *)0x0) {
    return -0x5a;
  }
  *(undefined1 *)(piVar2 + 4) = 10;
  *(char *)((int)piVar2 + 0x11) = (char)*(undefined4 *)(param_3 + 0x8c);
  uVar6 = *(undefined4 *)(param_3 + 0xa4);
  uVar5 = 0;
  *(undefined1 *)((int)piVar2 + 0x13) = 0;
  *(char *)((int)piVar2 + 0x12) = (char)uVar6;
  if (*(int *)(param_3 + 0x54) == 0) {
    uStack_60 = 0;
  }
  else {
    uStack_60 = *(uint *)(*(int *)(param_3 + 0x54) + 8);
    if (uStack_60 < 0x100) {
      uVar5 = (undefined1)uStack_60;
    }
    else {
      uVar5 = 0xfc;
    }
  }
  *(undefined1 *)(piVar2 + 5) = uVar5;
  iVar3 = nla_put(param_2,0xf,4,&uStack_60);
  if (iVar3 != 0) goto LAB_c06a4e54;
  if (*(int *)(param_3 + 0x90) << 0x16 < 0) {
    sVar1 = *(short *)(param_3 + 0x34);
    if (sVar1 == -0xd) {
      *(undefined1 *)((int)piVar2 + 0x17) = 8;
    }
    else if (sVar1 == -0xb) {
      *(undefined1 *)((int)piVar2 + 0x17) = 9;
    }
    else if (sVar1 == -0x16) {
      *(undefined1 *)((int)piVar2 + 0x17) = 6;
    }
    else {
      *(undefined1 *)((int)piVar2 + 0x17) = 7;
    }
  }
  else if ((*(int *)(param_3 + 0x90) < 0) ||
          ((*(int *)(param_3 + 0xc) != 0 && (*(int *)(*(int *)(param_3 + 0xc) + 0x140) << 0x1c < 0))
          )) {
    *(undefined1 *)((int)piVar2 + 0x17) = 2;
  }
  else {
    *(undefined1 *)((int)piVar2 + 0x17) = 1;
  }
  piVar2[6] = 0;
  if ((*(int *)(*(int *)(param_3 + 0xc) + 0x30) << 0x1d < 0) &&
     (piVar2[6] = 0x10, *(int *)(*(int *)(param_3 + 200) + 0x104) != 0)) {
    piVar2[6] = 0x11;
  }
  *(undefined1 *)((int)piVar2 + 0x16) = 0;
  *(undefined1 *)((int)piVar2 + 0x15) = *(undefined1 *)(param_3 + 0xda);
  uVar7 = *(uint *)(param_3 + 0x90);
  if ((int)(uVar7 << 0x1b) < 0) {
    *(undefined1 *)((int)piVar2 + 0x15) = 1;
    uVar7 = *(uint *)(param_3 + 0x90);
  }
  else if ((int)(uVar7 << 0xd) < 0) {
    if ((uVar7 & 0x810000) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 9;
    }
    *(undefined1 *)((int)piVar2 + 0x15) = uVar5;
    uVar7 = *(uint *)(param_3 + 0x90);
  }
  if ((int)(uVar7 << 7) < 0) {
    piVar2[6] = piVar2[6] | 0x200;
  }
  if (param_4 == 0) {
    if ((*(char *)((int)piVar2 + 0x11) != '\0') &&
       (iVar3 = nla_put(param_2,1,0x10,param_3 + 0x7c), iVar3 != 0)) goto LAB_c06a4e54;
    if (param_5 != 0) goto LAB_c06a4eac;
  }
  else {
    iVar3 = nla_put(param_2,1,0x10,param_4);
    if (iVar3 != 0) goto LAB_c06a4e54;
    *(undefined1 *)((int)piVar2 + 0x11) = 0x80;
    if (param_5 == 0) {
      if (param_3 == 0) {
        uVar6 = 0;
LAB_c06a4e32:
        iVar3 = ipv6_dev_get_saddr(param_1,uVar6,param_4,0,&uStack_60);
        if (iVar3 != 0) goto LAB_c06a4ec0;
      }
      else {
        if (*(int *)(param_3 + 0xb8) == 0) {
          uVar6 = 0;
          if (*(undefined4 **)(param_3 + 200) != (undefined4 *)0x0) {
            uVar6 = **(undefined4 **)(param_3 + 200);
          }
          goto LAB_c06a4e32;
        }
        uStack_60 = *(uint *)(param_3 + 0xa8);
        uStack_5c = *(uint *)(param_3 + 0xac);
        uStack_58 = *(uint *)(param_3 + 0xb0);
        uStack_54 = *(uint *)(param_3 + 0xb4);
      }
      iVar3 = nla_put(param_2,7,0x10,&uStack_60);
    }
    else {
LAB_c06a4eac:
      uStack_60 = param_5;
      iVar3 = nla_put(param_2,3,4,&uStack_60);
    }
    if (iVar3 != 0) goto LAB_c06a4e54;
  }
LAB_c06a4ec0:
  if (*(int *)(param_3 + 0xb8) != 0) {
    uStack_60 = *(uint *)(param_3 + 0xa8);
    uStack_5c = *(uint *)(param_3 + 0xac);
    uStack_58 = *(uint *)(param_3 + 0xb0);
    uStack_54 = *(uint *)(param_3 + 0xb4);
    iVar3 = nla_put(param_2,7,0x10,&uStack_60);
    if (iVar3 != 0) goto LAB_c06a4e54;
  }
  puVar8 = (uint *)(*(uint *)(param_3 + 0x14) & 0xfffffffc);
  uStack_60 = *puVar8;
  uStack_58 = puVar8[2];
  uStack_54 = puVar8[3];
  uStack_50 = puVar8[4];
  uStack_4c = puVar8[5];
  uStack_48 = puVar8[6];
  uStack_44 = puVar8[7];
  uStack_40 = puVar8[8];
  uStack_3c = puVar8[9];
  uStack_38 = puVar8[10];
  uStack_34 = puVar8[0xb];
  uStack_30 = puVar8[0xc];
  uStack_2c = puVar8[0xd];
  uStack_28 = puVar8[0xe];
  uStack_24 = puVar8[0xf];
  uStack_5c = puVar8[1];
  if (*(uint *)(param_3 + 0xd4) != 0) {
    uStack_5c = *(uint *)(param_3 + 0xd4);
  }
  iVar3 = rtnetlink_put_metrics(param_2,&uStack_60);
  if ((-1 < iVar3) &&
     ((-1 < *(int *)(param_3 + 0x90) << 0x1e ||
      (iVar3 = nla_put(param_2,5,0x10,param_3 + 0x5c), -1 < iVar3)))) {
    if (*(int *)(param_3 + 0xc) != 0) {
      uStack_64 = *(undefined4 *)(*(int *)(param_3 + 0xc) + 0xc0);
      iVar3 = nla_put(param_2,4,4,&uStack_64);
      if (iVar3 != 0) goto LAB_c06a4e54;
    }
    uStack_64 = *(undefined4 *)(param_3 + 0xd0);
    iVar3 = nla_put(param_2,6,4,&uStack_64);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (*(int *)(param_3 + 0x90) << 9 < 0) {
        iVar3 = *(int *)(param_3 + 0x18) + 30000;
      }
      iVar3 = rtnl_put_cacheinfo(param_2,param_3,0,iVar3,(int)*(short *)(param_3 + 0x34));
      if (-1 < iVar3) {
        uStack_64 = CONCAT31(uStack_64._1_3_,
                             ((byte)((uint)*(undefined4 *)(param_3 + 0x90) >> 0x18) & 0x1f) >> 3);
        iVar3 = nla_put(param_2,0x14,1,&uStack_64);
        if (iVar3 == 0) {
          *piVar2 = *(int *)(param_2 + 0x9c) - (int)piVar2;
          return 0;
        }
      }
    }
  }
LAB_c06a4e54:
  piVar4 = *(int **)(param_2 + 0xa8);
  if (piVar2 < piVar4) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar4 = *(int **)(param_2 + 0xa8);
  }
  skb_trim(param_2,(int)piVar2 - (int)piVar4);
  return -0x5a;
}
