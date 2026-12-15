// 功能：netlink sendmsg 发送路径：解析 msghdr 目标地址与控制消息，分配 skb 并用 copy_from_iter 拷贝负载（大消息走 vmalloc/__build_skb），设置 pid/groups 与 SCM 凭据，按 dst_group 选择 netlink_broadcast_filtered 或 netlink_unicast 发送并统计字节。
// 名称：netlink_sendmsg
// 地址：0xc0648208
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_sendmsg(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar9 = *(int *)(param_1 + 0x14);
  psVar10 = (short *)*param_2;
  if ((param_2[10] & 1) != 0) {
    return -0x5f;
  }
  __memzero(&piStack_3c);
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  iVar4 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
  iVar5 = *(int *)(iVar4 + 0x308);
  piStack_3c = *(int **)(*(int *)(iVar4 + 0x208) + 0x224);
  uVar11 = *(undefined4 *)(iVar5 + 4);
  uVar7 = *(undefined4 *)(iVar5 + 8);
  if (piStack_3c != (int *)0x0) {
    HintPreloadData(piStack_3c);
    do {
      ExclusiveAccess(piStack_3c);
      bVar1 = (bool)hasExclusiveAccess(piStack_3c);
    } while (!bVar1);
    *piStack_3c = *piStack_3c + 1;
  }
  uStack_34 = pid_vnr();
  uStack_30 = uVar11;
  uStack_2c = uVar7;
  if ((param_2[9] != 0) && (iVar4 = __scm_send(param_1,param_2,&piStack_3c), iVar4 < 0)) {
    return iVar4;
  }
  if (param_2[1] == 0) {
    iVar5 = *(int *)(iVar9 + 0x1cc);
    iVar4 = *(int *)(iVar9 + 0x1d0);
    uVar7 = 0;
  }
  else {
    if (((uint)param_2[1] < 0xc) || (*psVar10 != 0x10)) {
      iVar8 = -0x16;
      goto LAB_c064833e;
    }
    iVar5 = *(int *)(psVar10 + 2);
    iVar4 = 0x20 - LZCOUNT(-*(uint *)(psVar10 + 4) & *(uint *)(psVar10 + 4));
    if (iVar5 == 0 && iVar4 == 0) {
      uVar7 = 8;
      iVar4 = 0;
      iVar5 = 0;
    }
    else {
      if ((-1 < *(int *)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xe1) * 0x8c + DAT_c0801960 +
                        0x6c) << 0x1e) && (iVar8 = ns_capable(DAT_c082e2f8,0xc), iVar8 == 0)) {
        iVar8 = -1;
        goto LAB_c064833e;
      }
      uVar7 = 8;
    }
  }
  if ((*(char *)(iVar9 + 500) == '\0') && (iVar8 = netlink_autobind(param_1), iVar8 != 0))
  goto LAB_c064833e;
  if (*(int *)(iVar9 + 0xd0) - 0x20U < param_3) {
    iVar8 = -0x5a;
    goto LAB_c064833e;
  }
  if (param_3 < 0xf41 || iVar4 != 0) {
    iVar2 = __alloc_skb(param_3,0x24000c0,0,0xffffffff);
    if (iVar2 == 0) goto LAB_c0648460;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar9 + 0x1c8);
    *(int *)(iVar2 + 0x28) = iVar4;
    *(undefined4 *)(iVar2 + 0x18) = uStack_34;
    *(undefined4 *)(iVar2 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar2 + 0x20) = uStack_2c;
    *(undefined4 *)(iVar2 + 0x2c) = uVar7;
    uVar7 = skb_put(iVar2,param_3);
    uVar3 = copy_from_iter(uVar7,param_3,param_2 + 2);
    if (param_3 != uVar3) {
LAB_c0648478:
      iVar8 = -0xe;
      kfree_skb(iVar2);
      goto LAB_c064833e;
    }
    if (iVar4 != 0) {
      piVar6 = (int *)(iVar2 + 0xb0);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      uStack_50 = 0x24000c0;
      uStack_4c = 0;
      uStack_48 = 0;
      netlink_broadcast_filtered(iVar9,iVar2,iVar5,iVar4);
    }
  }
  else {
    iVar8 = (param_3 + 0x3f & 0xffffffc0) + 0xc0;
    iVar4 = vmalloc(iVar8);
    if (iVar4 == 0) {
LAB_c0648460:
      iVar8 = -0x69;
      goto LAB_c064833e;
    }
    iVar2 = __build_skb(iVar4,iVar8);
    if (iVar2 == 0) {
      iVar8 = -0x69;
      vfree(iVar4);
      goto LAB_c064833e;
    }
    *(undefined4 *)(iVar2 + 0x4c) = 0xc0645f0d;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar9 + 0x1c8);
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x18) = uStack_34;
    *(undefined4 *)(iVar2 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar2 + 0x20) = uStack_2c;
    *(undefined4 *)(iVar2 + 0x2c) = uVar7;
    uVar7 = skb_put(iVar2,param_3);
    uVar3 = copy_from_iter(uVar7,param_3,param_2 + 2);
    if (param_3 != uVar3) goto LAB_c0648478;
  }
  iVar8 = netlink_unicast(iVar9,iVar2,iVar5,param_2[10] & 0x40);
LAB_c064833e:
  put_pid(piStack_3c);
  piStack_3c = (int *)0x0;
  if (iStack_38 != 0) {
    __scm_destroy(&piStack_3c);
  }
  return iVar8;
}
