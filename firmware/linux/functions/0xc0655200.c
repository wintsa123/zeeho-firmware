// 功能：IPv4 输出链路层收尾：必要时重建 skb 头空间，查找或创建邻居项，对未解析邻居触发 neigh_event_send，解析后经 dev_queue_xmit 发出。
// 名称：ip_finish_output2
// 地址：0xc0655200
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_finish_output2(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auStack_28 [4];
  uint auStack_24 [2];

  uVar11 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  uVar10 = *(uint *)(uVar11 + 0xc);
  uVar1 = *(ushort *)(uVar10 + 0x156);
  uVar2 = *(ushort *)(uVar10 + 0x15a);
  if (*(short *)(uVar11 + 0x5c) == 5) {
    *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(param_1 + 0xd8);
    uVar9 = *(uint *)(iVar4 + 0xc0);
    *(uint *)(iVar4 + 0xc0) = uVar9 + 1;
    uVar7 = *(uint *)(iVar4 + 0xe0);
    *(uint *)(iVar4 + 0xc4) = *(int *)(iVar4 + 0xc4) + (uint)(0xfffffffe < uVar9);
    uVar9 = *(uint *)(param_3 + 0x54);
    *(uint *)(iVar4 + 0xe0) = uVar7 + uVar9;
    *(uint *)(iVar4 + 0xe4) = *(int *)(iVar4 + 0xe4) + (uint)CARRY4(uVar7,uVar9);
    __local_bh_enable_ip(0xc06553fa,0x200);
  }
  else if (*(short *)(uVar11 + 0x5c) == 3) {
    *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(param_1 + 0xd8);
    uVar9 = *(uint *)(iVar4 + 0xd0);
    *(uint *)(iVar4 + 0xd0) = uVar9 + 1;
    uVar7 = *(uint *)(iVar4 + 0xf0);
    *(uint *)(iVar4 + 0xd4) = *(int *)(iVar4 + 0xd4) + (uint)(0xfffffffe < uVar9);
    uVar9 = *(uint *)(param_3 + 0x54);
    *(uint *)(iVar4 + 0xf0) = uVar7 + uVar9;
    *(uint *)(iVar4 + 0xf4) = *(int *)(iVar4 + 0xf4) + (uint)CARRY4(uVar7,uVar9);
    __local_bh_enable_ip(0xc0655374,0x200);
    uVar7 = *(int *)(param_3 + 0xa8) - *(int *)(param_3 + 0xa4);
    goto joined_r0xc06553be;
  }
  uVar7 = *(int *)(param_3 + 0xa8) - *(int *)(param_3 + 0xa4);
joined_r0xc06553be:
  iVar4 = param_3;
  if ((uVar7 < ((uint)uVar1 + (uint)uVar2 & 0xfffffff0) + 0x10) && (*(int *)(uVar10 + 0x13c) != 0))
  {
    iVar4 = skb_realloc_headroom
                      (param_3,((uint)*(ushort *)(uVar10 + 0x156) +
                                (uint)*(ushort *)(uVar10 + 0x15a) & 0xfffffff0) + 0x10);
    if (iVar4 == 0) {
      kfree_skb(param_3);
      return 0xfffffff4;
    }
    if (*(int *)(param_3 + 0x10) != 0) {
      skb_set_owner_w();
    }
    consume_skb(param_3);
  }
  *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  auStack_24[0] = *(uint *)(*(int *)(iVar4 + 0xa4) + (uint)*(ushort *)(iVar4 + 0x98) + 0x10);
  if (*(uint *)(uVar11 + 100) != 0) {
    auStack_24[0] = *(uint *)(uVar11 + 100);
  }
  uVar7 = auStack_24[0];
  if ((*(uint *)(uVar10 + 0x140) & 0x18) != 0) {
    uVar7 = 0;
  }
  for (piVar12 = *(int **)(iRam00000000 +
                          (_DAT_00000008 * (uVar10 ^ uVar7) >> (0x20U - _SUB_00000004 & 0xff)) * 4);
      piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
    if ((uVar10 == piVar12[0x2a]) && (piVar12[0x2b] == uVar7)) goto LAB_c06552b2;
  }
  piVar12 = (int *)__neigh_create(&DAT_c083054c,auStack_24,uVar10,0);
LAB_c06552b2:
  if (piVar12 < 0xfffff001) {
    if (*(short *)(uVar11 + 0x32) != 0) {
      *(undefined2 *)(uVar11 + 0x32) = 0;
      if (*(int *)((int)piVar12 + 0xc) != -30000) {
        *(undefined4 *)((int)piVar12 + 0xc) = 0xffff8ad0;
      }
    }
    if (((*(byte *)((int)piVar12 + 0x49) & 0xc2) == 0) || (*(short *)((int)piVar12 + 0x70) == 0)) {
      uVar3 = (**(code **)((int)piVar12 + 0x98))(piVar12,iVar4);
    }
    else {
      do {
        do {
          uVar10 = *(uint *)((int)piVar12 + 0x74);
        } while ((uVar10 & 1) != 0);
        uVar11 = (uint)*(ushort *)((int)piVar12 + 0x70);
        if (uVar11 < 0x11) {
          iVar8 = *(int *)(iVar4 + 0xa8);
          if ((uint)(iVar8 - *(int *)(iVar4 + 0xa4)) < 0x10) {
            uVar7 = 0x10;
          }
          else {
            uVar7 = 0x10;
            uVar3 = *(undefined4 *)((int)piVar12 + 0x7c);
            uVar5 = *(undefined4 *)((int)piVar12 + 0x80);
            uVar6 = *(undefined4 *)((int)piVar12 + 0x84);
            *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)((int)piVar12 + 0x78U);
            *(undefined4 *)(iVar8 + -0xc) = uVar3;
            *(undefined4 *)(iVar8 + -8) = uVar5;
            *(undefined4 *)(iVar8 + -4) = uVar6;
          }
        }
        else {
          uVar7 = uVar11 + 0xf & 0xfffffff0;
          if (uVar7 <= (uint)(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4))) {
            mmiocpy((void *)(*(int *)(iVar4 + 0xa8) - uVar7),(undefined4 *)((int)piVar12 + 0x78U),
                    uVar7);
          }
        }
      } while (uVar10 != *(uint *)((int)piVar12 + 0x74));
      if ((uint)(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4)) < uVar7) {
        if (DAT_c083481d == '\0') {
          DAT_c083481d = '\x01';
          warn_slowpath_null("include/net/neighbour.h",0x1e0);
        }
        uVar3 = 1;
        kfree_skb(iVar4);
      }
      else {
        *(uint *)(iVar4 + 0xa8) = *(int *)(iVar4 + 0xa8) - uVar11;
        *(uint *)(iVar4 + 0x54) = uVar11 + *(int *)(iVar4 + 0x54);
        uVar3 = dev_queue_xmit(iVar4);
      }
    }
    __local_bh_enable_ip(0xc065534a,0x200);
  }
  else {
    __local_bh_enable_ip(0xc0655454,0x200);
    kfree_skb(iVar4);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
