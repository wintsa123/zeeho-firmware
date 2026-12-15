// 功能：IPv4 分片重组核心：按五元组查找/创建分片队列，把片放入 rbtree，更新首片与总长度，收齐后用 inet_frag_reasm_prepare/finish 拼成完整 skb 并返回，超时或溢出则清理。
// 名称：ip_defrag
// 地址：0xc065387c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0653900) */

int ip_defrag(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;

  *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
  iVar10 = *(int *)(param_1 + 0xd8);
  uVar8 = *(uint *)(iVar10 + 0x88);
  *(uint *)(iVar10 + 0x88) = uVar8 + 1;
  *(uint *)(iVar10 + 0x8c) = *(int *)(iVar10 + 0x8c) + (uint)(0xfffffffe < uVar8);
  __local_bh_enable_ip(ip_defrag,0x200);
  if (*(code **)(param_2 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_2 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0653c04);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_2 + 0x4c))(param_2);
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  iVar10 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  uStack_3c = *(undefined4 *)(iVar10 + 0xc);
  uStack_38 = *(undefined4 *)(iVar10 + 0x10);
  uStack_30 = 0;
  uStack_2c = *(undefined2 *)(iVar10 + 4);
  uStack_2a = (ushort)*(byte *)(iVar10 + 9);
  uStack_34 = param_3;
  iVar10 = inet_frag_find(param_1 + 0x168,&uStack_3c);
  if (iVar10 == 0) {
    *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
    iVar10 = *(int *)(param_1 + 0xd8);
    uVar8 = *(uint *)(iVar10 + 0x98);
    *(uint *)(iVar10 + 0x98) = uVar8 + 1;
    *(uint *)(iVar10 + 0x9c) = *(int *)(iVar10 + 0x9c) + (uint)(0xfffffffe < uVar8);
    __local_bh_enable_ip(0xc0653d82,0x200);
    kfree_skb(param_2);
    return -0xc;
  }
  if ((int)((uint)*(byte *)(iVar10 + 0x70) << 0x1d) < 0) {
    iVar3 = -2;
  }
  else {
    iVar16 = *(int *)(iVar10 + 0x74);
    if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1c)) {
      uVar8 = *(uint *)(iVar16 + 0xc);
      if (*(int *)(iVar10 + 0x8c) != 0 && uVar8 != 0) {
        iVar3 = *(int *)(iVar10 + 0x88);
        piVar9 = (int *)(*(int *)(iVar10 + 0x8c) + 0x74);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          iVar15 = *piVar9 + 1;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar15;
        *(int *)(iVar10 + 0x88) = iVar15;
        if ((*(int *)(iVar10 + 0x54) != 0) && (uVar8 < (uint)(iVar15 - iVar3))) {
          iVar3 = *(int *)(iVar10 + 0x74);
          *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
          iVar3 = *(int *)(iVar3 + -0x90);
          uVar8 = *(uint *)(iVar3 + 0x98);
          *(uint *)(iVar3 + 0x98) = uVar8 + 1;
          *(uint *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + (uint)(0xfffffffe < uVar8);
          __local_bh_enable_ip(0xc0653b66,0x200);
          iVar3 = mod_timer(iVar10 + 0x30,*(int *)(*(int *)(iVar10 + 0x74) + 8) + -30000);
          if (iVar3 == 0) {
            piVar9 = (int *)(iVar10 + 0x48);
            HintPreloadData(piVar9);
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + 1;
            iVar3 = -0x6e;
            inet_frag_kill(iVar10);
            goto LAB_c0653afc;
          }
          iVar3 = inet_frag_rbtree_purge(iVar10 + 0x50);
          piVar9 = (int *)(*(int *)(iVar10 + 0x74) + 0x78);
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = *piVar9 - iVar3;
          *(undefined1 *)(iVar10 + 0x70) = 0;
          *(undefined4 *)(iVar10 + 0x68) = 0;
          *(undefined4 *)(iVar10 + 0x6c) = 0;
          *(undefined4 *)(iVar10 + 0x4c) = 0;
          *(undefined4 *)(iVar10 + 0x50) = 0;
          *(undefined4 *)(iVar10 + 0x54) = 0;
          *(undefined4 *)(iVar10 + 0x58) = 0;
          *(undefined4 *)(iVar10 + 0x84) = 0;
          *(undefined1 *)(iVar10 + 0x80) = 0;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    uVar14 = *(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) & 0xf;
    bVar5 = *(byte *)(iVar3 + 1);
    uVar8 = (uint)(*(ushort *)(iVar3 + 6) >> 8);
    uVar11 = (*(ushort *)(iVar3 + 6) & 0xff) << 8;
    iVar15 = uVar14 * 4;
    uVar6 = (uVar11 & 0x1fff | uVar8) * 8;
    uVar14 = (*(int *)(param_2 + 0x54) - (iVar3 - *(int *)(param_2 + 0xa8))) + uVar14 * -4 + uVar6;
    if ((int)((uVar11 | uVar8) << 0x12) < 0) {
      if ((uVar14 & 7) != 0) {
        uVar14 = uVar14 & 0xfffffff8;
        if ((*(byte *)(param_2 + 0x65) & 3) != 1) {
          *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc;
        }
      }
      if (*(int *)(iVar10 + 0x68) < (int)uVar14) {
        if ((int)((uint)*(byte *)(iVar10 + 0x70) << 0x1e) < 0) goto LAB_c0653abc;
        *(uint *)(iVar10 + 0x68) = uVar14;
      }
LAB_c0653984:
      if (uVar6 == uVar14) goto LAB_c0653abc;
      iVar3 = *(int *)(param_2 + 0xa8);
      uVar8 = *(uint *)(param_2 + 0x54);
      uVar11 = ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar3) + iVar15;
      if (uVar8 < uVar11) {
LAB_c0653c60:
        iVar3 = -0xc;
      }
      else {
        if (uVar8 - *(int *)(param_2 + 0x58) < uVar11) {
          uStack_44 = uVar6;
          iVar3 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar8) + uVar11);
          if (iVar3 == 0) goto LAB_c0653c60;
          uVar8 = *(uint *)(param_2 + 0x54);
          iVar3 = *(int *)(param_2 + 0xa8);
          uVar6 = uStack_44;
        }
        *(uint *)(param_2 + 0xa8) = iVar3 + uVar11;
        *(uint *)(param_2 + 0x54) = uVar8 - uVar11;
        if (iVar3 + uVar11 == 0) goto LAB_c0653c60;
        uStack_44 = uVar6;
        if ((uVar8 - uVar11 <= uVar14 - uVar6) ||
           (iVar3 = pskb_trim_rcsum_slow(param_2), iVar3 == 0)) {
          iVar12 = *(int *)(param_2 + 0x14);
          uVar13 = *(undefined4 *)(iVar10 + 0x54);
          iVar3 = inet_frag_queue_insert(iVar10,param_2,uStack_44,uVar14);
          if (iVar3 == 0) {
            if (iVar12 != 0) {
              *(undefined4 *)(iVar10 + 0x84) = *(undefined4 *)(iVar12 + 0xc0);
            }
            uVar4 = *(undefined4 *)(param_2 + 0xc);
            *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)(iVar10 + 100) = uVar4;
            piVar9 = (int *)(*(int *)(iVar10 + 0x74) + 0x78);
            iVar3 = *(int *)(param_2 + 0x54);
            HintPreloadData(piVar9);
            *(byte *)(iVar10 + 0x80) = (byte)(1 << (bVar5 & 3)) | *(byte *)(iVar10 + 0x80);
            *(int *)(iVar10 + 0x6c) = *(int *)(iVar10 + 0x6c) + iVar3;
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + *(int *)(param_2 + 0xac);
            if (uStack_44 == 0) {
              bVar5 = *(byte *)(iVar10 + 0x70) | 1;
              *(byte *)(iVar10 + 0x70) = bVar5;
            }
            else {
              bVar5 = *(byte *)(iVar10 + 0x70);
            }
            uVar8 = iVar15 + *(int *)(param_2 + 0x54);
            if (*(ushort *)(iVar10 + 0x72) < uVar8) {
              *(short *)(iVar10 + 0x72) = (short)uVar8;
            }
            if (((int)((uint)*(ushort *)
                              (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 6) <<
                      0x19) < 0) && (*(ushort *)(iVar10 + 0x82) < uVar8)) {
              *(short *)(iVar10 + 0x82) = (short)uVar8;
            }
            if ((bVar5 == 3) && (*(int *)(iVar10 + 0x6c) == *(int *)(iVar10 + 0x68))) {
              uStack_44 = *(uint *)(param_2 + 0x48);
              *(undefined4 *)(param_2 + 0x48) = 0;
              iVar16 = *(int *)(iVar10 + 0x74);
              inet_frag_kill(iVar10);
              bVar5 = (&DAT_c06fa350)[*(byte *)(iVar10 + 0x80)];
              if (bVar5 == 0xff) {
                iVar3 = -0x16;
              }
              else {
                iVar3 = inet_frag_reasm_prepare(iVar10,param_2,uVar13);
                if (iVar3 == 0) {
                  iVar3 = -0xc;
                }
                else {
                  uVar8 = *(int *)(iVar10 + 0x68) +
                          (*(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) &
                          0xf) * 4;
                  if ((int)uVar8 < 0x10000) {
                    inet_frag_reasm_finish(iVar10,param_2,iVar3);
                    *(int *)(param_2 + 0x14) = iVar12;
                    iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
                    uVar7 = *(ushort *)(iVar10 + 0x82);
                    if (*(ushort *)(iVar10 + 0x82) < *(ushort *)(iVar10 + 0x72)) {
                      uVar7 = *(ushort *)(iVar10 + 0x72);
                    }
                    *(ushort *)(param_2 + 0x2e) = uVar7;
                    *(ushort *)(iVar3 + 2) =
                         (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
                    *(byte *)(iVar3 + 1) = bVar5 | *(byte *)(iVar3 + 1);
                    if (*(short *)(iVar10 + 0x82) == *(short *)(iVar10 + 0x72)) {
                      *(ushort *)(param_2 + 0x2c) = *(ushort *)(param_2 + 0x2c) | 0x40;
                      *(undefined2 *)(iVar3 + 6) = 0x40;
                    }
                    else {
                      *(undefined2 *)(iVar3 + 6) = 0;
                    }
                    ip_send_check();
                    *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
                         *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
                    iVar3 = *(int *)(iVar16 + -0x90);
                    uVar8 = *(uint *)(iVar3 + 0x90);
                    *(uint *)(iVar3 + 0x90) = uVar8 + 1;
                    *(uint *)(iVar3 + 0x94) = *(int *)(iVar3 + 0x94) + (uint)(0xfffffffe < uVar8);
                    __local_bh_enable_ip(0xc0653cde,0x200);
                    *(undefined4 *)(iVar10 + 0x4c) = 0;
                    *(undefined4 *)(iVar10 + 0x50) = 0;
                    *(undefined4 *)(iVar10 + 0x54) = 0;
                    *(undefined4 *)(iVar10 + 0x58) = 0;
                    *(uint *)(param_2 + 0x48) = uStack_44;
                    iVar3 = 0;
                    goto LAB_c0653b02;
                  }
                  iVar3 = net_ratelimit();
                  if (iVar3 == 0) {
                    iVar3 = -7;
                  }
                  else {
                    iVar3 = -7;
                    printk(&DAT_c07868e4,iVar10 + 4);
                  }
                }
              }
              *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
              iVar16 = *(int *)(iVar16 + -0x90);
              uVar8 = *(uint *)(iVar16 + 0x98);
              *(uint *)(iVar16 + 0x98) = uVar8 + 1;
              *(uint *)(iVar16 + 0x9c) = *(int *)(iVar16 + 0x9c) + (uint)(0xfffffffe < uVar8);
              __local_bh_enable_ip(0xc0653e08,0x200);
              *(uint *)(param_2 + 0x48) = uStack_44;
              inet_frag_kill(iVar10);
            }
            else {
              uVar8 = *(uint *)(param_2 + 0x48);
              iVar3 = -0x73;
              if (uVar8 != 0) {
                if (-1 < (int)(uVar8 << 0x1f)) {
                  dst_release(uVar8 & 0xfffffffe);
                }
                iVar3 = -0x73;
                *(undefined4 *)(param_2 + 0x48) = 0;
              }
            }
            goto LAB_c0653b02;
          }
          if (iVar3 == 1) {
            iVar3 = -0x16;
            kfree_skb(param_2);
            goto LAB_c0653b02;
          }
          *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
          iVar15 = *(int *)(iVar16 + -0x90);
          iVar3 = -0x16;
          uVar8 = *(uint *)(iVar15 + 0x120);
          *(uint *)(iVar15 + 0x120) = uVar8 + 1;
          *(uint *)(iVar15 + 0x124) = *(int *)(iVar15 + 0x124) + (uint)(0xfffffffe < uVar8);
          __local_bh_enable_ip(0xc0653c24,0x200);
        }
      }
    }
    else {
      if (((int)*(uint *)(iVar10 + 0x68) <= (int)uVar14) &&
         ((uVar14 != *(uint *)(iVar10 + 0x68) & *(byte *)(iVar10 + 0x70) >> 1) == 0)) {
        *(uint *)(iVar10 + 0x68) = uVar14;
        *(byte *)(iVar10 + 0x70) = *(byte *)(iVar10 + 0x70) | 2;
        goto LAB_c0653984;
      }
LAB_c0653abc:
      iVar3 = -0x16;
    }
    inet_frag_kill(iVar10);
    *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
    iVar16 = *(int *)(iVar16 + -0x90);
    uVar8 = *(uint *)(iVar16 + 0x98);
    *(uint *)(iVar16 + 0x98) = uVar8 + 1;
    *(uint *)(iVar16 + 0x9c) = *(int *)(iVar16 + 0x9c) + (uint)(0xfffffffe < uVar8);
    __local_bh_enable_ip(0xc0653ac4,0x200);
  }
LAB_c0653afc:
  kfree_skb(param_2);
LAB_c0653b02:
  ipq_put(iVar10);
  return iVar3;
}
