// 功能：IPv6 发送单个 skb：补 IPv6 头/扩展选项、计算 hoplimit/流标签并交给 dst_output。
// 名称：ip6_xmit
// 地址：0xc069a2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc069a38c) */
/* WARNING: Removing unreachable block (ram,0xc069a384) */
/* WARNING: Removing unreachable block (ram,0xc069a38e) */
/* WARNING: Removing unreachable block (ram,0xc069a392) */
/* WARNING: Removing unreachable block (ram,0xc069a394) */
/* WARNING: Removing unreachable block (ram,0xc069a620) */
/* WARNING: Removing unreachable block (ram,0xc069a63e) */
/* WARNING: Removing unreachable block (ram,0xc069a640) */
/* WARNING: Removing unreachable block (ram,0xc069a642) */
/* WARNING: Removing unreachable block (ram,0xc069a3a0) */
/* WARNING: Removing unreachable block (ram,0xc069a3a2) */
/* WARNING: Removing unreachable block (ram,0xc069a3b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_xmit(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined1 uStack_6d;
  undefined4 *apuStack_6c [18];

  uVar10 = *(uint *)(param_2 + 0x54);
  uVar9 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  apuStack_6c[0] = (undefined4 *)(param_3 + 0x20);
  uStack_6d = *(undefined1 *)(param_3 + 0xe);
  iVar8 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar8 = *(int *)(param_1 + 0x1c8);
  }
  uVar2 = ((uint)*(ushort *)(*(int *)(uVar9 + 0xc) + 0x156) +
           (uint)*(ushort *)(*(int *)(uVar9 + 0xc) + 0x15a) & 0xfffffff0) + 0x38;
  uStack_7c = param_4;
  if (param_5 == 0) {
    if (uVar2 <= (uint)(*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4))) goto LAB_c069a32a;
LAB_c069a5b8:
    iVar5 = skb_realloc_headroom(param_2);
    if (iVar5 == 0) {
      iVar8 = *(int *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 200);
      if (iVar8 != 0) {
        *(int *)(((uint)auStack_80 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_80 & 0xffffe000) + 4) + 0x200;
        iVar8 = *(int *)(iVar8 + 0x160);
        uVar9 = *(uint *)(iVar8 + 0x70);
        *(uint *)(iVar8 + 0x70) = uVar9 + 1;
        *(uint *)(iVar8 + 0x74) = *(int *)(iVar8 + 0x74) + (uint)(0xfffffffe < uVar9);
        __local_bh_enable_ip(0xc069a65a,0x200);
      }
      *(int *)(((uint)auStack_80 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_80 & 0xffffe000) + 4) + 0x200;
      bVar13 = 0xfffffffe < _DAT_00000070;
      _DAT_00000070 = _DAT_00000070 + 1;
      _DAT_00000074 = _DAT_00000074 + (uint)bVar13;
      __local_bh_enable_ip(0xc069a688,0x200);
      kfree_skb(param_2);
      return 0xffffff97;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      skb_set_owner_w();
    }
    consume_skb(param_2);
    param_2 = iVar5;
    if (param_5 == 0) goto LAB_c069a32a;
    uVar1 = (uint)*(ushort *)(param_5 + 10);
    uVar7 = (uint)*(ushort *)(param_5 + 8);
    iVar12 = uVar7 + uVar1;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_5 + 10);
    uVar7 = (uint)*(ushort *)(param_5 + 8);
    iVar12 = uVar1 + uVar7;
    iVar5 = param_2;
    if ((uint)(*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4)) < uVar2 + iVar12)
    goto LAB_c069a5b8;
  }
  uVar10 = uVar10 + iVar12;
  param_2 = iVar5;
  if (uVar7 == 0) {
    if (uVar1 == 0) goto LAB_c069a32a;
  }
  else {
    ipv6_push_frag_opts(iVar5,param_5,&uStack_6d);
    if (*(short *)(param_5 + 10) == 0) goto LAB_c069a32a;
  }
  ipv6_push_nfrag_opts(iVar5,param_5,&uStack_6d,apuStack_6c);
LAB_c069a32a:
  skb_push(param_2,0x28);
  iVar5 = *(int *)(param_2 + 0xa4);
  uVar2 = *(int *)(param_2 + 0xa8) - iVar5;
  *(short *)(param_2 + 0x98) = (short)uVar2;
  uStack_78 = uVar2 & 0xffff;
  iVar12 = iVar5 + (uVar2 & 0xffff);
  if ((iVar8 == 0) || (iVar11 = (int)((uint)*(ushort *)(iVar8 + 0x30) << 0x10) >> 0x17, iVar11 < 0))
  {
    iStack_74 = iVar5;
    iVar11 = ip6_dst_hoplimit(uVar9);
    iVar5 = iStack_74;
  }
  uVar2 = *(uint *)(param_3 + 0x40);
  if (-1 < (int)((uint)*(byte *)(iVar8 + 0x3f) << 0x1b)) {
    iStack_74 = iVar5;
    ip6_autoflowlabel_part_0(&DAT_c082e2c8);
    uVar2 = extraout_r1;
    iVar5 = iStack_74;
  }
  *(uint *)(iVar5 + uStack_78) =
       uVar2 & 0xffff0f00 |
       ((param_6 << 0x14 & 0xff0000U) >> 0x10) << 8 | (param_6 << 0x14 | 0x60000000U) >> 0x18;
  *(ushort *)(iVar12 + 4) = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
  *(char *)(iVar12 + 7) = (char)iVar11;
  *(undefined1 *)(iVar12 + 6) = uStack_6d;
  uVar3 = *(undefined4 *)(param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 0x38);
  uVar6 = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(iVar12 + 0xc) = uVar3;
  *(undefined4 *)(iVar12 + 0x10) = uVar4;
  *(undefined4 *)(iVar12 + 0x14) = uVar6;
  uVar3 = apuStack_6c[0][1];
  uVar4 = apuStack_6c[0][2];
  uVar6 = apuStack_6c[0][3];
  *(undefined4 *)(iVar12 + 0x18) = *apuStack_6c[0];
  *(undefined4 *)(iVar12 + 0x1c) = uVar3;
  *(undefined4 *)(iVar12 + 0x20) = uVar4;
  *(undefined4 *)(iVar12 + 0x24) = uVar6;
  *(undefined2 *)(param_2 + 0x94) = 0xdd86;
  uVar3 = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_2 + 0x88) = uStack_7c;
  *(undefined4 *)(param_2 + 0x70) = uVar3;
  uVar10 = (**(code **)(*(int *)(uVar9 + 0x10) + 0x14))(uVar9);
  if (((uVar10 < *(uint *)(param_2 + 0x54)) && (-1 < (int)((uint)*(byte *)(param_2 + 100) << 0x1c)))
     && (*(short *)(*(int *)(param_2 + 0xa0) + 2) == 0)) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(uVar9 + 0xc);
    ipv6_local_error(param_1,0x5a,param_3,uVar10);
    iVar8 = *(int *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 200);
    if (iVar8 != 0) {
      *(int *)(((uint)auStack_80 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_80 & 0xffffe000) + 4) + 0x200;
      iVar8 = *(int *)(iVar8 + 0x160);
      uVar9 = *(uint *)(iVar8 + 0xa8);
      *(uint *)(iVar8 + 0xa8) = uVar9 + 1;
      *(uint *)(iVar8 + 0xac) = *(int *)(iVar8 + 0xac) + (uint)(0xfffffffe < uVar9);
      __local_bh_enable_ip(0xc069a4f6,0x200);
    }
    *(int *)(((uint)auStack_80 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_80 & 0xffffe000) + 4) + 0x200;
    bVar13 = 0xfffffffe < uRam000000a8;
    uRam000000a8 = uRam000000a8 + 1;
    iRam000000ac = iRam000000ac + (uint)bVar13;
    __local_bh_enable_ip(0xc069a528,0x200);
    kfree_skb(param_2);
    uVar3 = 0xffffffa6;
  }
  else {
    iVar8 = *(int *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 200);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar8 + 0x160);
      disableIRQinterrupts();
      uVar9 = *(uint *)(iVar8 + 0x28);
      *(uint *)(iVar8 + 0x28) = uVar9 + 1;
      *(uint *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + (uint)(0xfffffffe < uVar9);
      disableIRQinterrupts();
      uVar10 = *(uint *)(iVar8 + 0x30);
      uVar9 = *(uint *)(param_2 + 0x54);
      *(uint *)(iVar8 + 0x30) = uVar10 + uVar9;
      *(uint *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (uint)CARRY4(uVar10,uVar9);
    }
    disableIRQinterrupts();
    bVar13 = 0xfffffffe < uRam00000028;
    uRam00000028 = uRam00000028 + 1;
    iRam0000002c = iRam0000002c + (uint)bVar13;
    disableIRQinterrupts();
    bVar13 = CARRY4(uRam00000030,*(uint *)(param_2 + 0x54));
    uRam00000030 = uRam00000030 + *(uint *)(param_2 + 0x54);
    iRam00000034 = iRam00000034 + (uint)bVar13;
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x2c))
                        (&DAT_c082e2c8,param_1,param_2);
    }
  }
  return uVar3;
}
