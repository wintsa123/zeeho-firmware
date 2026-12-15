// 功能：处理 RTM_NEWTCLASS/DELTCLASS/GETTCLASS：权限检查（非 GET 需 CAP_NET_ADMIN）、解析属性、按 ifindex 找设备并解析父 qdisc/类操作集；存在类时执行 change/delete/get 类回调并通过 tclass_notify 通知，不存在时在 NEW 且带 CREATE 标志下调用 class_ops->change 创建；最后调用 put 释放类引用。
// 名称：tc_ctl_tclass
// 地址：0xc063faf0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tc_ctl_tclass(undefined4 param_1,uint *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  int iStack_54;
  undefined1 auStack_50 [44];

  if (((short)param_2[1] != 0x2a) &&
     (iVar2 = netlink_ns_capable(param_1,DAT_c082e2f8,0xc), iVar2 == 0)) {
    return -1;
  }
  if (*param_2 < 0x24) {
    return -0x16;
  }
  iVar2 = nla_parse(auStack_50,9,param_2 + 9,*param_2 - 0x24,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
  if (iVar2 == 0) {
    return -0x13;
  }
  uVar9 = param_2[7];
  uVar6 = param_2[6];
  uVar4 = uVar6 & 0xffff0000;
  if (uVar9 == 0xffffffff) {
    if (uVar4 == 0) {
      uVar4 = *(uint *)(*(int *)(iVar2 + 0x234) + 0x20);
    }
  }
  else {
    uVar5 = uVar9 & 0xffff0000;
    if (uVar4 == 0 || uVar5 == 0) {
      if ((uVar5 == 0) && (uVar5 = uVar4, uVar4 == 0)) {
        uVar5 = *(uint *)(*(int *)(iVar2 + 0x234) + 0x20);
      }
      uVar4 = uVar5;
      if (uVar9 != 0) {
        uVar9 = uVar9 & 0xffff | uVar4 & 0xffff0000;
      }
    }
    else {
      bVar10 = uVar4 != uVar5;
      uVar4 = uVar5;
      if (bVar10) {
        return -0x16;
      }
    }
  }
  uVar11 = qdisc_lookup(iVar2,uVar4);
  uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  if (iVar2 == 0) {
    return -2;
  }
  iVar8 = *(int *)(*(int *)(iVar2 + 0x10) + 4);
  if (iVar8 == 0) {
    return -0x16;
  }
  if (uVar6 == 0) {
    uVar6 = 0;
    if (uVar9 != 0xffffffff) goto LAB_c063fbaa;
  }
  else {
    uVar4 = uVar6 & 0xffff | uVar4 & 0xffff0000;
  }
  uVar6 = uVar4;
  if ((uVar4 == 0) || (iVar3 = (**(code **)(iVar8 + 0x10))(iVar2,uVar4), iVar3 == 0)) {
LAB_c063fbaa:
    if (((short)param_2[1] != 0x28) || (-1 < (int)((uint)*(ushort *)((int)param_2 + 6) << 0x15))) {
      return -2;
    }
    iStack_54 = 0;
    if (*(code **)(iVar8 + 0x18) == (code *)0x0) {
      iVar8 = -0x5f;
    }
    else {
      iVar8 = (**(code **)(iVar8 + 0x18))(iVar2,uVar6,uVar9,auStack_50,&iStack_54);
      if (iVar8 == 0) {
        tclass_notify_constprop_0(param_1,param_2,iVar2,iStack_54,0x28);
      }
    }
    return iVar8;
  }
  sVar1 = (short)param_2[1];
  if (sVar1 == 0x29) {
    if (*(code **)(iVar8 + 0x1c) != (code *)0x0) {
      iVar7 = (**(code **)(iVar8 + 0x1c))(iVar2,iVar3);
      if (iVar7 == 0) {
        tclass_notify_constprop_0(param_1,param_2,iVar2,iVar3,0x29);
      }
      goto LAB_c063fc5e;
    }
  }
  else {
    if (sVar1 == 0x2a) {
      iVar7 = tclass_notify_constprop_0(param_1,param_2,iVar2,iVar3,0x28);
      goto LAB_c063fc5e;
    }
    if (sVar1 != 0x28) {
      iVar7 = -0x16;
      goto LAB_c063fc5e;
    }
    if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x16) < 0) {
      iVar7 = -0x11;
      goto LAB_c063fc5e;
    }
    iStack_54 = iVar3;
    if (*(code **)(iVar8 + 0x18) != (code *)0x0) {
      iVar7 = (**(code **)(iVar8 + 0x18))(iVar2,uVar4,uVar9,auStack_50,&iStack_54);
      if (iVar7 == 0) {
        tclass_notify_constprop_0(param_1,param_2,iVar2,iStack_54,0x28);
      }
      goto LAB_c063fc5e;
    }
  }
  iVar7 = -0x5f;
LAB_c063fc5e:
  (**(code **)(iVar8 + 0x14))(iVar2,iVar3);
  return iVar7;
}
