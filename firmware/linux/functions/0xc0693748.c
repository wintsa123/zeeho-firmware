// 功能：发送 ACQUIRE 协商请求：生成 acquire 序号，构造含策略/模板的 netlink 消息并发送给 KM。
// 名称：xfrm_send_acquire
// 地址：0xc0693748
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06938b4) */

undefined4 xfrm_send_acquire(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;

  uVar3 = 4;
  if (*(int *)(param_1 + 0x1f0) != 0) {
    uVar3 = *(ushort *)(*(int *)(param_1 + 0x1f0) + 2) + 0xf & 0xfffffffc;
  }
  iVar4 = __alloc_skb(uVar3 + (uint)*(byte *)(param_3 + 0x117) * 0x40 + 0x138,0x2080020,0,0xffffffff
                     );
  if (iVar4 == 0) {
    uVar8 = 0xfffffff4;
  }
  else {
    iVar5 = xfrm_get_acqseq();
    if (((*(int *)(iVar4 + 0x58) != 0) || (*(int *)(iVar4 + 0xa0) - *(int *)(iVar4 + 0x9c) < 0x128))
       || (piVar6 = (int *)__nlmsg_put(iVar4,0,0,0x17,0x118,0), piVar6 == (int *)0x0)) {
LAB_c06938d2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06938d2);
      (*pcVar1)();
    }
    iVar7 = *(int *)(param_1 + 0x20);
    iVar12 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x28);
    piVar6[4] = *(int *)(param_1 + 0x1c);
    piVar6[5] = iVar7;
    piVar6[7] = iVar11;
    piVar6[6] = iVar12;
    iVar7 = *(int *)(param_1 + 0x30);
    piVar6[8] = *(int *)(param_1 + 0x2c);
    piVar6[9] = iVar7;
    iVar12 = *(int *)(param_1 + 0xa0);
    iVar7 = *(int *)(param_1 + 0xa4);
    iVar11 = *(int *)(param_1 + 0xa8);
    piVar6[10] = *(int *)(param_1 + 0x9c);
    piVar6[0xb] = iVar12;
    piVar6[0xc] = iVar7;
    piVar6[0xd] = iVar11;
    piVar9 = (int *)(param_1 + 0x34);
    piVar2 = piVar6 + 0xe;
    do {
      piVar13 = piVar2;
      piVar10 = piVar9;
      piVar9 = piVar10 + 4;
      iVar7 = piVar10[1];
      iVar11 = piVar10[2];
      iVar12 = piVar10[3];
      *piVar13 = *piVar10;
      piVar13[1] = iVar7;
      piVar13[2] = iVar11;
      piVar13[3] = iVar12;
      piVar2 = piVar13 + 4;
    } while (piVar9 != (int *)(param_1 + 100));
    iVar7 = piVar10[5];
    piVar13[4] = *piVar9;
    piVar13[5] = iVar7;
    copy_to_user_policy(param_3,piVar6 + 0x1c,1);
    piVar6[0x46] = *(int *)(param_2 + 0x34);
    piVar6[0x47] = *(int *)(param_2 + 0x38);
    piVar6[0x48] = *(int *)(param_2 + 0x3c);
    *(int *)(param_1 + 0x88) = iVar5;
    piVar6[0x49] = iVar5;
    if ((((*(char *)(param_3 + 0x117) == '\0') ||
         (iVar5 = copy_to_user_tmpl_part_0(param_3,iVar4), iVar5 == 0)) &&
        ((*(int *)(param_1 + 0x1f0) == 0 ||
         (iVar5 = copy_sec_ctx(*(int *)(param_1 + 0x1f0),iVar4), iVar5 == 0)))) &&
       ((*(int *)(param_3 + 0x3c) == 0 && *(int *)(param_3 + 0x40) == 0 ||
        (iVar5 = nla_put(iVar4,0x15,8,param_3 + 0x3c), iVar5 == 0)))) {
      *piVar6 = *(int *)(iVar4 + 0x9c) - (int)piVar6;
    }
    else {
      piVar9 = *(int **)(iVar4 + 0xa8);
      if (piVar6 < piVar9) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar9 = *(int **)(iVar4 + 0xa8);
      }
      skb_trim(iVar4,(int)piVar6 - (int)piVar9);
      if (iVar5 < 0) goto LAB_c06938d2;
    }
    kfree_skb(iVar4);
    uVar8 = 0xffffffe0;
  }
  return uVar8;
}
