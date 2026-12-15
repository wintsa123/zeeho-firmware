// 功能：发送策略事件通知：按事件类型填充策略/模板/安全上下文并发送 netlink 消息。
// 名称：xfrm_send_policy_notify
// 地址：0xc06933d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06934ce) */

uint xfrm_send_policy_notify(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  iVar7 = param_3[3];
  switch(iVar7) {
  case 0x13:
  case 0x14:
  case 0x19:
    break;
  default:
    printk(&DAT_c0789cec,iVar7);
    return 0;
  case 0x1b:
    if (*(int *)(param_1 + 0x11c) == 0) {
      uVar4 = 4;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x11c) + 2) + 0xf & 0xfffffffc;
    }
    iVar7 = __alloc_skb((uint)*(byte *)(param_1 + 0x117) * 0x40 + 0xd0 + uVar4,0x2080020,0,
                        0xffffffff);
    if (iVar7 == 0) {
      return 0xfffffff4;
    }
    iVar10 = *param_3;
    if (((*(int *)(iVar7 + 0x58) != 0) || (*(int *)(iVar7 + 0xa0) - *(int *)(iVar7 + 0x9c) < 0xc0))
       || (piVar3 = (int *)__nlmsg_put(iVar7,param_3[2],0,0x1b,0xb0,0), piVar3 == (int *)0x0)) {
LAB_c069363a:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc069363a);
      (*pcVar1)();
    }
    copy_to_user_policy(param_1,piVar3 + 4,param_2);
    if (((*(char *)(param_1 + 0x117) == '\0') ||
        (iVar5 = copy_to_user_tmpl_part_0(param_1,iVar7), iVar5 == 0)) &&
       (((*(int *)(param_1 + 0x11c) == 0 ||
         (iVar5 = copy_sec_ctx(*(int *)(param_1 + 0x11c),iVar7), iVar5 == 0)) &&
        ((*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x40) == 0 ||
         (iVar5 = nla_put(iVar7,0x15,8,param_1 + 0x3c), iVar5 == 0)))))) {
      *(bool *)(piVar3 + 0x2e) = iVar10 != 0;
      *piVar3 = *(int *)(iVar7 + 0x9c) - (int)piVar3;
    }
    else {
      piVar6 = *(int **)(iVar7 + 0xa8);
      if (piVar3 < piVar6) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar6 = *(int **)(iVar7 + 0xa8);
      }
      skb_trim(iVar7,(int)piVar3 - (int)piVar6);
      if (iVar5 < 0) goto LAB_c069363a;
    }
    goto LAB_c069361c;
  case 0x1d:
    iVar10 = param_3[4];
    iVar7 = __alloc_skb(0x10,0x2080020,0,0xffffffff);
    if (iVar7 == 0) {
      return 0xfffffff4;
    }
    if (((*(int *)(iVar7 + 0x58) != 0) || (*(int *)(iVar7 + 0xa0) - *(int *)(iVar7 + 0x9c) < 0x10))
       || (piVar3 = (int *)__nlmsg_put(iVar7,param_3[2],param_3[1],0x1d,0,0), piVar3 == (int *)0x0))
    {
      kfree_skb(iVar7);
      return 0xffffffa6;
    }
    *piVar3 = *(int *)(iVar7 + 0x9c) - (int)piVar3;
    iVar10 = *(int *)(iVar10 + 0x774);
    if (iVar10 == 0) {
      kfree_skb(iVar7);
      return 0xffffffe0;
    }
    *(undefined4 *)(iVar7 + 0x28) = 4;
    uVar4 = netlink_broadcast(iVar10,iVar7,0,4,0x2080020);
    return uVar4 & (int)uVar4 >> 0x1f;
  }
  iVar5 = 0x40;
  iVar10 = (short)(ushort)*(byte *)(param_1 + 0x117) * 0x40;
  iVar2 = iVar10 + 4;
  if (iVar7 == 0x14) {
    iVar2 = iVar10 + 0xb0;
  }
  else {
    iVar5 = 0xa8;
  }
  iVar7 = __alloc_skb(iVar2 + iVar5 + 0x1c,0x2080020,0,0xffffffff);
  if (iVar7 == 0) {
    return 0xfffffff4;
  }
  if (((*(int *)(iVar7 + 0x58) == 0) &&
      (iVar5 + 0x10 <= *(int *)(iVar7 + 0xa0) - *(int *)(iVar7 + 0x9c))) &&
     (piVar3 = (int *)__nlmsg_put(iVar7,param_3[2],param_3[1],param_3[3],iVar5,0),
     piVar3 != (int *)0x0)) {
    piVar6 = piVar3 + 4;
    if (param_3[3] == 0x14) {
      __memzero(piVar6,0x40);
      *(char *)(piVar3 + 0x13) = (char)param_2;
      if (*param_3 == 0) {
        piVar9 = (int *)(param_1 + 0x44);
        do {
          piVar11 = piVar6;
          piVar8 = piVar9;
          piVar9 = piVar8 + 4;
          iVar10 = piVar8[1];
          iVar5 = piVar8[2];
          iVar2 = piVar8[3];
          *piVar11 = *piVar8;
          piVar11[1] = iVar10;
          piVar11[2] = iVar5;
          piVar11[3] = iVar2;
          piVar6 = piVar11 + 4;
        } while (piVar9 != (int *)(param_1 + 0x74));
        iVar10 = piVar8[5];
        piVar11[4] = *piVar9;
        piVar11[5] = iVar10;
      }
      else {
        piVar3[0x12] = *(int *)(param_1 + 0x38);
      }
      iVar10 = nla_reserve(iVar7,7,0xa8);
      if (iVar10 == 0) goto LAB_c06934ec;
      piVar6 = (int *)(iVar10 + 4);
    }
    copy_to_user_policy(param_1,piVar6,param_2);
    if (((*(char *)(param_1 + 0x117) == '\0') ||
        (uVar4 = copy_to_user_tmpl_part_0(param_1,iVar7), uVar4 == 0)) &&
       ((*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x40) == 0 ||
        (uVar4 = nla_put(iVar7,0x15,8,param_1 + 0x3c), uVar4 == 0)))) {
      *piVar3 = *(int *)(iVar7 + 0x9c) - (int)piVar3;
LAB_c069361c:
      kfree_skb(iVar7);
      return 0xffffffe0;
    }
  }
  else {
LAB_c06934ec:
    uVar4 = 0xffffffa6;
  }
  kfree_skb(iVar7);
  return uVar4;
}
