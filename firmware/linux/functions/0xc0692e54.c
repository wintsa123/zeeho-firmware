// 功能：构造并发送 xfrm 报告 netlink 消息：分配 skb、填头部和属性，失败时释放。
// 名称：xfrm_send_report
// 地址：0xc0692e54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_send_report(int param_1,undefined1 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r6;

  iVar2 = __alloc_skb(0x4c,0x2080020,0,0xffffffff);
  if (iVar2 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    if (*(int *)(iVar2 + 0x58) != 0) goto LAB_c0692f2e;
    if (*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c) < 0x4c) goto LAB_c0692f2e;
    unaff_r6 = (int *)__nlmsg_put(iVar2,0,0,0x20,0x3c,0);
    if (unaff_r6 == (int *)0x0) goto LAB_c0692f2e;
    *(undefined1 *)(unaff_r6 + 4) = param_2;
    piVar6 = param_3;
    piVar1 = unaff_r6 + 5;
    do {
      piVar9 = piVar1;
      piVar7 = piVar6;
      piVar6 = piVar7 + 4;
      iVar3 = piVar7[1];
      iVar5 = piVar7[2];
      iVar8 = piVar7[3];
      *piVar9 = *piVar7;
      piVar9[1] = iVar3;
      piVar9[2] = iVar5;
      piVar9[3] = iVar8;
      piVar1 = piVar9 + 4;
    } while (piVar6 != param_3 + 0xc);
    iVar3 = piVar7[5];
    piVar9[4] = *piVar6;
    piVar9[5] = iVar3;
    if ((param_4 == 0) || (param_3 = (int *)nla_put(iVar2,0xe,0x10,param_4), param_3 == (int *)0x0))
    {
      *unaff_r6 = *(int *)(iVar2 + 0x9c) - (int)unaff_r6;
    }
    else {
      piVar6 = *(int **)(iVar2 + 0xa8);
      if (unaff_r6 < piVar6) goto LAB_c0692f32;
      while (skb_trim(iVar2,(int)unaff_r6 - (int)piVar6), (int)param_3 < 0) {
LAB_c0692f2e:
        xfrm_send_report_part_0();
LAB_c0692f32:
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar6 = *(int **)(iVar2 + 0xa8);
      }
    }
    iVar3 = *(int *)(param_1 + 0x774);
    if (iVar3 == 0) {
      kfree_skb(iVar2);
      uVar4 = 0xffffffe0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x28) = 6;
      uVar4 = netlink_broadcast(iVar3,iVar2,0,6,0x2080020);
      uVar4 = uVar4 & (int)uVar4 >> 0x1f;
    }
  }
  return uVar4;
}
