// 功能：IPv6分片接收与重组主流程：解析Fragment头并校验偏移长度，按源目的地址与ID查找或创建分片队列，inet_frag_queue_insert插入分片，重组完成经inet_frag_reasm_prepare/finish交付上层，处理重叠与首片缺失并回ICMP参数问题。
// 名称：ipv6_frag_rcv
// 地址：0xc06b4850
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b497c) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00000038 : 0xc06b4ffc */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int ipv6_frag_rcv(int param_1)

{
  int iVar1;
  int iVar2;
  void *__src;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined1 auStack_68 [4];
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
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

  uVar3 = *(ushort *)(param_1 + 0x98);
  iVar10 = *(int *)(param_1 + 0xa4);
  uVar5 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1b) < 0) goto LAB_c06b4fa8;
  iVar2 = *(int *)(uVar5 + 200);
  if (iVar2 != 0) {
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    iVar2 = *(int *)(iVar2 + 0x160);
    uVar5 = *(uint *)(iVar2 + 0x88);
    *(uint *)(iVar2 + 0x88) = uVar5 + 1;
    *(uint *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + (uint)(0xfffffffe < uVar5);
    __local_bh_enable_ip(0xc06b4880,0x200);
  }
  *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
  bVar16 = 0xfffffffe < uRam00000088;
  uRam00000088 = uRam00000088 + 1;
  iRam0000008c = iRam0000008c + (uint)bVar16;
  __local_bh_enable_ip(0xc06b48b2,0x200);
  if (*(short *)(iVar10 + (uint)uVar3 + 4) == 0) {
LAB_c06b4fa2:
    uVar5 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
LAB_c06b4fa8:
    iVar10 = *(int *)(uVar5 + 200);
    if (iVar10 != 0) {
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
      iVar10 = *(int *)(iVar10 + 0x160);
      uVar5 = *(uint *)(iVar10 + 0x38);
      *(uint *)(iVar10 + 0x38) = uVar5 + 1;
      *(uint *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x3c) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b4fae,0x200);
    }
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000038;
    uRam00000038 = uRam00000038 + 1;
    iRam0000003c = iRam0000003c + (uint)bVar16;
    __local_bh_enable_ip(0xc06b4fdc,0x200);
    icmpv6_param_prob(param_1,0,
                      (uint)*(ushort *)(param_1 + 0x96) - (uint)*(ushort *)(param_1 + 0x98));
    return -1;
  }
  iVar10 = *(int *)(param_1 + 0xa4);
  uVar3 = *(ushort *)(param_1 + 0x96);
  uVar5 = *(uint *)(param_1 + 0x54);
  iVar2 = iVar10 + (uint)uVar3;
  uVar6 = (iVar2 - *(int *)(param_1 + 0xa8)) + 8;
  if (uVar5 - *(int *)(param_1 + 0x58) < uVar6) {
    if ((uVar5 < uVar6) ||
       (iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar5) + uVar6), iVar10 == 0))
    goto LAB_c06b4fa2;
    uVar3 = *(ushort *)(param_1 + 0x96);
    iVar10 = *(int *)(param_1 + 0xa4);
    iVar2 = iVar10 + (uint)uVar3;
  }
  if ((*(ushort *)(iVar2 + 2) & 63999) == 0) {
    *(ushort *)(param_1 + 0x96) = uVar3 + 8;
    iVar10 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
    if (iVar10 != 0) {
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
      iVar10 = *(int *)(iVar10 + 0x160);
      uVar5 = *(uint *)(iVar10 + 0x90);
      *(uint *)(iVar10 + 0x90) = uVar5 + 1;
      *(uint *)(iVar10 + 0x94) = *(int *)(iVar10 + 0x94) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b4b86,0x200);
    }
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000090;
    uRam00000090 = uRam00000090 + 1;
    iRam00000094 = iRam00000094 + (uint)bVar16;
    __local_bh_enable_ip(0xc06b4bb8,0x200);
    *(short *)(param_1 + 0x26) =
         (short)iVar2 - ((short)*(undefined4 *)(param_1 + 0xa4) + *(short *)(param_1 + 0x98));
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 0x10;
    return 1;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
  }
  uStack_30 = *(undefined4 *)(iVar2 + 4);
  iVar10 = iVar10 + (uint)*(ushort *)(param_1 + 0x98);
  uStack_54 = *(undefined4 *)(iVar10 + 8);
  uStack_50 = *(undefined4 *)(iVar10 + 0xc);
  uStack_4c = *(undefined4 *)(iVar10 + 0x10);
  uStack_48 = *(undefined4 *)(iVar10 + 0x14);
  uStack_44 = *(undefined4 *)(iVar10 + 0x18);
  uStack_40 = *(undefined4 *)(iVar10 + 0x1c);
  uStack_3c = *(undefined4 *)(iVar10 + 0x20);
  uStack_38 = *(undefined4 *)(iVar10 + 0x24);
  uStack_34 = 0;
  uStack_2c = uVar11;
  uVar5 = __ipv6_addr_type((undefined4 *)(iVar10 + 0x18));
  if ((uVar5 & 0x22) == 0) {
    uStack_2c = 0;
  }
  iVar10 = inet_frag_find(&DAT_c082e5f8,&uStack_54);
  if (iVar10 == 0) {
    iVar10 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
    if (iVar10 != 0) {
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
      iVar10 = *(int *)(iVar10 + 0x160);
      uVar5 = *(uint *)(iVar10 + 0x98);
      *(uint *)(iVar10 + 0x98) = uVar5 + 1;
      *(uint *)(iVar10 + 0x9c) = *(int *)(iVar10 + 0x9c) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b502e,0x200);
    }
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000098;
    uRam00000098 = uRam00000098 + 1;
    iRam0000009c = iRam0000009c + (uint)bVar16;
    __local_bh_enable_ip(0xc06b5060,0x200);
    kfree_skb(param_1);
    return -1;
  }
  *(undefined4 *)(iVar10 + 0x80) = uVar11;
  if ((*(byte *)(iVar10 + 0x70) & 4) == 0) {
    iVar13 = *(int *)(param_1 + 0xa4);
    iVar7 = iVar2 + 8;
    uVar5 = (uint)*(ushort *)(param_1 + 0x98);
    uVar15 = (uint)*(ushort *)(iVar2 + 2);
    iVar1 = iVar13 + uVar5;
    uVar12 = (uVar15 & 0xff) << 8 | *(ushort *)(iVar2 + 2) >> 8 & 0xfffffff8;
    uVar6 = ((*(ushort *)(iVar1 + 4) & 0xff) << 8 | (uint)(*(ushort *)(iVar1 + 4) >> 8)) -
            (iVar7 - (uVar5 + 0x28 + iVar13));
    uVar14 = uVar12 + uVar6;
    if (0xffff < uVar14) {
      iVar1 = (iVar2 + 2) - iVar1;
      iVar2 = -1;
      goto LAB_c06b4ab2;
    }
    uVar3 = *(ushort *)(iVar13 + uVar5);
    uStack_64 = (uint)*(ushort *)(param_1 + 0x26);
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      uStack_60 = *(uint *)(param_1 + 0x6c);
      iStack_5c = iVar7;
      uVar5 = csum_partial(iVar1,iVar7 - iVar1);
      *(uint *)(param_1 + 0x6c) = uStack_60 + ~uVar5 + (uint)CARRY4(uStack_60,~uVar5);
      uVar15 = (uint)*(ushort *)(iVar2 + 2);
      iVar7 = iStack_5c;
    }
    if ((uVar15 & 0x100) == 0) {
      if (((int)*(uint *)(iVar10 + 0x68) <= (int)uVar14) &&
         ((uVar14 != *(uint *)(iVar10 + 0x68) & *(byte *)(iVar10 + 0x70) >> 1) == 0)) {
        *(uint *)(iVar10 + 0x68) = uVar14;
        *(byte *)(iVar10 + 0x70) = *(byte *)(iVar10 + 0x70) | 2;
        goto LAB_c06b4c34;
      }
LAB_c06b4a30:
      iVar2 = -0x16;
    }
    else {
      if ((uVar14 & 7) != 0) {
        iVar1 = 4;
        iVar2 = -1;
        goto LAB_c06b4ab2;
      }
      if (*(int *)(iVar10 + 0x68) < (int)uVar14) {
        if ((int)((uint)*(byte *)(iVar10 + 0x70) << 0x1e) < 0) goto LAB_c06b4a30;
        *(uint *)(iVar10 + 0x68) = uVar14;
      }
LAB_c06b4c34:
      if (uVar12 == uVar14) goto LAB_c06b4a30;
      uVar5 = *(uint *)(param_1 + 0x54);
      uVar15 = iVar7 - *(int *)(param_1 + 0xa8);
      if (uVar5 < uVar15) {
LAB_c06b4d7a:
        iVar2 = -0xc;
      }
      else {
        if (uVar5 - *(int *)(param_1 + 0x58) < uVar15) {
          iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar5) + uVar15);
          if (iVar2 == 0) goto LAB_c06b4d7a;
          uVar5 = *(uint *)(param_1 + 0x54);
          iVar7 = *(int *)(param_1 + 0xa8) + uVar15;
        }
        *(int *)(param_1 + 0xa8) = iVar7;
        *(uint *)(param_1 + 0x54) = uVar5 - uVar15;
        if (iVar7 == 0) goto LAB_c06b4d7a;
        if ((uVar5 - uVar15 <= uVar6) || (iVar2 = pskb_trim_rcsum_slow(param_1,uVar6), iVar2 == 0))
        {
          iVar1 = *(int *)(param_1 + 0x14);
          uVar11 = *(undefined4 *)(iVar10 + 0x54);
          iVar2 = inet_frag_queue_insert(iVar10,param_1,uVar12,uVar14);
          if (iVar2 != 0) {
            if (iVar2 == 1) {
              iVar1 = 0;
              kfree_skb(param_1);
              iVar2 = -0x16;
              goto LAB_c06b4ab2;
            }
            iVar2 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
            if (iVar2 != 0) {
              *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
              iVar2 = *(int *)(iVar2 + 0x160);
              uVar5 = *(uint *)(iVar2 + 0x120);
              *(uint *)(iVar2 + 0x120) = uVar5 + 1;
              *(uint *)(iVar2 + 0x124) = *(int *)(iVar2 + 0x124) + (uint)(0xfffffffe < uVar5);
              __local_bh_enable_ip(0xc06b4da2,0x200);
            }
            *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
            bVar16 = 0xfffffffe < uRam00000120;
            uRam00000120 = uRam00000120 + 1;
            iRam00000124 = iRam00000124 + (uint)bVar16;
            __local_bh_enable_ip(0xc06b4dd4,0x200);
            goto LAB_c06b4a30;
          }
          if (iVar1 != 0) {
            *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar1 + 0xc0);
          }
          uVar9 = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(iVar10 + 100) = uVar9;
          piVar8 = (int *)(*(int *)(iVar10 + 0x74) + 0x78);
          iVar2 = *(int *)(param_1 + 0x54);
          HintPreloadData(piVar8);
          *(byte *)(iVar10 + 0x86) =
               (byte)(1 << ((uVar3 >> 8 & 0x3f) >> 4)) | *(byte *)(iVar10 + 0x86);
          *(int *)(iVar10 + 0x6c) = *(int *)(iVar10 + 0x6c) + iVar2;
          do {
            ExclusiveAccess(piVar8);
            bVar16 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar16);
          *piVar8 = *piVar8 + *(int *)(param_1 + 0xac);
          iVar2 = *(int *)(param_1 + 0x54) -
                  ((*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) -
                  *(int *)(param_1 + 0xa8));
          if ((int)(uint)*(ushort *)(iVar10 + 0x72) < iVar2) {
            *(short *)(iVar10 + 0x72) = (short)iVar2;
          }
          bVar4 = *(byte *)(iVar10 + 0x70);
          if (uVar12 == 0) {
            bVar4 = bVar4 | 1;
            *(byte *)(iVar10 + 0x70) = bVar4;
            *(short *)(iVar10 + 0x84) = (short)uStack_64;
          }
          if ((bVar4 != 3) || (*(int *)(iVar10 + 0x6c) != *(int *)(iVar10 + 0x68))) {
            uVar5 = *(uint *)(param_1 + 0x48);
            iVar2 = -0x73;
            iVar1 = 0;
            if (uVar5 != 0) {
              if (-1 < (int)(uVar5 << 0x1f)) {
                dst_release(uVar5 & 0xfffffffe);
              }
              iVar1 = 0;
              iVar2 = -0x73;
              *(undefined4 *)(param_1 + 0x48) = 0;
            }
            goto LAB_c06b4ab2;
          }
          uVar9 = *(undefined4 *)(param_1 + 0x48);
          *(undefined4 *)(param_1 + 0x48) = 0;
          iVar2 = *(int *)(iVar10 + 0x74);
          inet_frag_kill(iVar10);
          bVar4 = (&DAT_c06fa350)[*(byte *)(iVar10 + 0x86)];
          if ((bVar4 == 0xff) ||
             (uStack_64 = inet_frag_reasm_prepare(iVar10,param_1,uVar11), uStack_64 == 0)) {
LAB_c06b50ba:
            iVar1 = *(int *)(iVar1 + 0x1c4);
            if (iVar1 != 0) {
              *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
              iVar1 = *(int *)(iVar1 + 0x160);
              uVar5 = *(uint *)(iVar1 + 0x98);
              *(uint *)(iVar1 + 0x98) = uVar5 + 1;
              *(uint *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + (uint)(0xfffffffe < uVar5);
              __local_bh_enable_ip(0xc06b50c0,0x200);
            }
            *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
            iVar2 = *(int *)(iVar2 + -0x234);
            uVar5 = *(uint *)(iVar2 + 0x98);
            *(uint *)(iVar2 + 0x98) = uVar5 + 1;
            *(uint *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + (uint)(0xfffffffe < uVar5);
            __local_bh_enable_ip(0xc06b50f2,0x200);
            iVar2 = -1;
            inet_frag_kill(iVar10);
          }
          else {
            iVar7 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
            uVar5 = (*(int *)(param_1 + 0xa8) - iVar7) + -0x30 + *(int *)(iVar10 + 0x68);
            if (0xffff < (int)uVar5) goto LAB_c06b50ba;
            uStack_60 = (uint)*(ushort *)(iVar10 + 0x84);
            *(undefined1 *)(iVar7 + uStack_60) =
                 *(undefined1 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
            __src = *(void **)(param_1 + 0xa4);
            memmove((void *)((int)__src + 8),__src,(*(int *)(param_1 + 0xa8) - (int)__src) - 8);
            if (*(short *)(param_1 + 0x9a) != -1) {
              *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + 8;
            }
            *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + 8;
            *(short *)(param_1 + 0x96) =
                 (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
            inet_frag_reasm_finish(iVar10,param_1,uStack_64);
            *(int *)(param_1 + 0x14) = iVar1;
            *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 4) =
                 (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
            *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) =
                 (ushort)bVar4 << 0xc | (ushort)(bVar4 >> 4) |
                 *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
            *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 0x10;
            *(short *)(param_1 + 0x26) = (short)uStack_60;
            *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(iVar10 + 0x72);
            if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
              uVar6 = *(uint *)(param_1 + 0x6c);
              uVar5 = csum_partial((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4),
                                   (uint)*(ushort *)(param_1 + 0x96) -
                                   (uint)*(ushort *)(param_1 + 0x98),0);
              *(uint *)(param_1 + 0x6c) = (uint)CARRY4(uVar6,uVar5) + uVar6 + uVar5;
            }
            iVar1 = *(int *)(iVar1 + 0x1c4);
            if (iVar1 != 0) {
              *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
              iVar1 = *(int *)(iVar1 + 0x160);
              uVar5 = *(uint *)(iVar1 + 0x90);
              *(uint *)(iVar1 + 0x90) = uVar5 + 1;
              *(uint *)(iVar1 + 0x94) = *(int *)(iVar1 + 0x94) + (uint)(0xfffffffe < uVar5);
              __local_bh_enable_ip(0xc06b4f24,0x200);
            }
            *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
            iVar2 = *(int *)(iVar2 + -0x234);
            uVar5 = *(uint *)(iVar2 + 0x90);
            *(uint *)(iVar2 + 0x90) = uVar5 + 1;
            *(uint *)(iVar2 + 0x94) = *(int *)(iVar2 + 0x94) + (uint)(0xfffffffe < uVar5);
            __local_bh_enable_ip(0xc06b4f56,0x200);
            iVar2 = 1;
            *(undefined4 *)(iVar10 + 0x4c) = 0;
            *(undefined4 *)(iVar10 + 0x50) = 0;
            *(undefined4 *)(iVar10 + 0x54) = 0;
            *(undefined4 *)(iVar10 + 0x58) = 0;
          }
          iVar1 = 0;
          *(undefined4 *)(param_1 + 0x48) = uVar9;
          goto LAB_c06b4ab2;
        }
      }
    }
    inet_frag_kill(iVar10);
    iVar1 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
    if (iVar1 != 0) {
      *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
      iVar1 = *(int *)(iVar1 + 0x160);
      uVar5 = *(uint *)(iVar1 + 0x98);
      *(uint *)(iVar1 + 0x98) = uVar5 + 1;
      *(uint *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b4a46,0x200);
    }
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000098;
    uRam00000098 = uRam00000098 + 1;
    iRam0000009c = iRam0000009c + (uint)bVar16;
    __local_bh_enable_ip(0xc06b4a78,0x200);
  }
  else {
    iVar2 = -2;
  }
  iVar1 = 0;
  kfree_skb(param_1);
LAB_c06b4ab2:
  piVar8 = (int *)(iVar10 + 0x48);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar7 = *piVar8;
    bVar16 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar16);
  *piVar8 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    inet_frag_destroy(iVar10);
  }
  if (iVar1 == 0) {
    return iVar2;
  }
  iVar10 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
  if (iVar10 != 0) {
    *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
    iVar10 = *(int *)(iVar10 + 0x160);
    uVar5 = *(uint *)(iVar10 + 0x38);
    *(uint *)(iVar10 + 0x38) = uVar5 + 1;
    *(uint *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x3c) + (uint)(0xfffffffe < uVar5);
    __local_bh_enable_ip(0xc06b4ae0,0x200);
  }
  *(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200;
  bVar16 = 0xfffffffe < uRam00000038;
  uRam00000038 = uRam00000038 + 1;
  iRam0000003c = iRam0000003c + (uint)bVar16;
  __local_bh_enable_ip(0xc06b4b0e,0x200);
  icmpv6_param_prob(param_1,0,iVar1);
  return iVar2;
}
