// 功能：校验入站MLD报文：用ipv6_skip_exthdr定位ICMPv6头，skb_checksum_trimmed验证校验和，并检查MLD类型与长度。
// 名称：ipv6_mc_check_mld
// 地址：0xc06c0158
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * ipv6_mc_check_mld(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  bool bVar12;
  byte bStack_1b;
  undefined1 auStack_1a [6];

  pbVar7 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  pbVar5 = *(byte **)(param_1 + 0x54);
  pbVar10 = pbVar7 + (0x28 - *(int *)(param_1 + 0xa8));
  if (pbVar5 + -*(int *)(param_1 + 0x58) < pbVar10) {
    if ((pbVar5 < pbVar10) ||
       (iVar3 = __pskb_pull_tail(param_1,pbVar10 + (*(int *)(param_1 + 0x58) - (int)pbVar5)),
       iVar3 == 0)) goto LAB_c06c02f8;
    pbVar7 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  }
  if ((*pbVar7 & 0xf0) != 0x60) {
LAB_c06c02f8:
    return &DAT_ffffffea;
  }
  pbVar5 = pbVar10 + ((*(ushort *)(pbVar7 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pbVar7 + 4) >> 8));
  bVar12 = *(byte **)(param_1 + 0x54) <= pbVar5;
  if (pbVar5 <= *(byte **)(param_1 + 0x54)) {
    bVar12 = pbVar5 <= pbVar10;
  }
  if (bVar12) goto LAB_c06c02f8;
  bStack_1b = pbVar7[6];
  if (bStack_1b != 0) {
    return (undefined1 *)0xffffffd6;
  }
  iVar3 = ipv6_skip_exthdr(param_1,pbVar7 + (0x28 - *(int *)(param_1 + 0xa8)),&bStack_1b,auStack_1a)
  ;
  if (iVar3 < 0) goto LAB_c06c02f8;
  if (bStack_1b != 0x3a) {
    return (undefined1 *)0xffffffd6;
  }
  iVar6 = *(int *)(param_1 + 0xa4);
  uVar8 = (*(int *)(param_1 + 0xa8) - iVar6) + iVar3;
  *(short *)(param_1 + 0x96) = (short)uVar8;
  uVar2 = *(ushort *)(iVar6 + (uint)*(ushort *)(param_1 + 0x98) + 4);
  iVar6 = (iVar6 + (uVar8 & 0xffff)) - *(int *)(param_1 + 0xa8);
  iVar3 = skb_checksum_trimmed
                    (param_1,(0x28 - iVar6) + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)),0xc06c0061)
  ;
  if (iVar3 == 0) goto LAB_c06c02f8;
  uVar8 = *(uint *)(iVar3 + 0x54);
  uVar9 = iVar6 + 0x18;
  if ((uVar9 <= uVar8 - *(int *)(iVar3 + 0x58)) ||
     ((uVar9 <= uVar8 &&
      (iVar6 = __pskb_pull_tail(iVar3,(uVar9 + *(int *)(iVar3 + 0x58)) - uVar8), iVar6 != 0)))) {
    iVar6 = *(int *)(iVar3 + 0xa4);
    iVar4 = iVar6 + (uint)*(ushort *)(iVar3 + 0x96);
    bVar1 = *(byte *)(iVar6 + (uint)*(ushort *)(iVar3 + 0x96));
    if (bVar1 < 0x85) {
      if (0x82 < bVar1) {
joined_r0xc06c0324:
        puVar11 = (undefined1 *)0x0;
        if (param_2 != (int *)0x0) {
          *param_2 = iVar3;
          return (undefined1 *)0x0;
        }
        goto joined_r0xc06c02da;
      }
      if (bVar1 != 0x82) goto LAB_c06c02d4;
      iVar4 = iVar4 - *(int *)(iVar3 + 0xa8);
      iVar6 = __ipv6_addr_type(iVar6 + (uint)*(ushort *)(iVar3 + 0x98) + 8);
      if (iVar6 << 0x1a < 0) {
        uVar9 = *(uint *)(iVar3 + 0x54);
        uVar8 = iVar4 + 0x18;
        if ((uVar8 <= uVar9) &&
           ((uVar8 == uVar9 ||
            ((uVar8 = iVar4 + 0x1c, uVar8 <= uVar9 &&
             ((uVar8 <= uVar9 - *(int *)(iVar3 + 0x58) ||
              (iVar6 = __pskb_pull_tail(iVar3,(*(int *)(iVar3 + 0x58) - uVar9) + uVar8), iVar6 != 0)
              ))))))) {
          iVar6 = (uint)*(ushort *)(iVar3 + 0x96) + *(int *)(iVar3 + 0xa4);
          if ((*(int *)(iVar6 + 0x14) != 0 ||
               ((*(int *)(iVar6 + 8) != 0 || *(int *)(iVar6 + 0xc) != 0) ||
               *(int *)(iVar6 + 0x10) != 0)) ||
             (iVar6 = (uint)*(ushort *)(iVar3 + 0x98) + *(int *)(iVar3 + 0xa4),
             ((*(int *)(iVar6 + 0x1c) == 0 && *(int *)(iVar6 + 0x20) == 0) &&
             *(int *)(iVar6 + 0x18) == 0x2ff) && *(int *)(iVar6 + 0x24) == 0x1000000))
          goto joined_r0xc06c0324;
        }
      }
    }
    else {
      if (bVar1 != 0x8f) {
LAB_c06c02d4:
        puVar11 = (undefined1 *)0xffffffd6;
        goto joined_r0xc06c02da;
      }
      uVar9 = *(uint *)(iVar3 + 0x54);
      uVar8 = (iVar4 - *(int *)(iVar3 + 0xa8)) + 8;
      if ((uVar8 <= uVar9 - *(int *)(iVar3 + 0x58)) ||
         ((uVar8 <= uVar9 &&
          (iVar6 = __pskb_pull_tail(iVar3,uVar8 + (*(int *)(iVar3 + 0x58) - uVar9)), iVar6 != 0))))
      goto joined_r0xc06c0324;
    }
  }
  puVar11 = &DAT_ffffffea;
joined_r0xc06c02da:
  if (param_1 == iVar3) {
    return puVar11;
  }
  kfree_skb(iVar3);
  return puVar11;
}
