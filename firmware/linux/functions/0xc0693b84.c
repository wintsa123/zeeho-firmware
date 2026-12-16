// 功能：构造 SPD 信息响应：调用 xfrm_spd_getinfo 填 netlink 属性返回。
// 名称：xfrm_get_spdinfo
// 地址：0xc0693b84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_get_spdinfo(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_r7;
  undefined4 uVar6;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar6 = *(undefined4 *)(param_1 + 0x24);
  iVar5 = *(int *)(param_2 + 8);
  iVar1 = __alloc_skb(0x4c,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    puVar4 = *(undefined4 **)(param_2 + 0x10);
    if (*(int *)(iVar1 + 0x58) != 0) goto LAB_c0693cc0;
    if (*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) < 0x14) goto LAB_c0693cc0;
    unaff_r7 = (int *)__nlmsg_put(iVar1,uVar6,iVar5,0x24,4,0);
    if (unaff_r7 == (int *)0x0) goto LAB_c0693cc0;
    unaff_r7[4] = (int)puVar4;
    xfrm_spd_getinfo(&DAT_c082e2c8,&uStack_38);
    puVar4 = &DAT_c082e2c8;
    uStack_50 = uStack_38;
    uStack_4c = uStack_34;
    uStack_48 = uStack_30;
    uStack_44 = uStack_2c;
    uStack_40 = uStack_28;
    uStack_3c = uStack_24;
    uStack_58 = uStack_20;
    uStack_54 = uStack_1c;
    do {
    } while (DAT_c082ea34 << 0x1f < 0);
    uStack_5c = DAT_c082ea38;
    uStack_5b = DAT_c082ea39;
    uStack_5a = DAT_c082ea3a;
    uStack_59 = DAT_c082ea3b;
    iVar5 = nla_put(iVar1,1,0x18,&uStack_50);
    if ((((iVar5 == 0) && (iVar5 = nla_put(iVar1,2,8,&uStack_58), iVar5 == 0)) &&
        (iVar5 = nla_put(iVar1,3,2,&uStack_5c), iVar5 == 0)) &&
       (iVar5 = nla_put(iVar1,4,2,&uStack_5a), iVar5 == 0)) {
      *unaff_r7 = *(int *)(iVar1 + 0x9c) - (int)unaff_r7;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0xa8);
      if (unaff_r7 < piVar3) goto LAB_c0693cc4;
      while (skb_trim(iVar1,(int)unaff_r7 - (int)piVar3), iVar5 < 0) {
LAB_c0693cc0:
        xfrm_send_report_part_0();
LAB_c0693cc4:
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar3 = *(int **)(iVar1 + 0xa8);
      }
    }
    uVar2 = netlink_unicast(puVar4[0x1dd],iVar1,uVar6,0x40);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}
