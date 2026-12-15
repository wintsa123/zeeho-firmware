// 功能：向 IP 发送队列追加数据的主函数：按 cork 路由与 MTU 分配合成 skb 或填充已有 skb，处理分片长度、校验和与页面片段，必要时等待内存或发送错误通知。
// 名称：__ip_append_data
// 地址：0xc0655bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __ip_append_data(int param_1,int param_2,int *param_3,int param_4,int *param_5,code *param_6,
                    undefined4 param_7,int param_8,int param_9,uint param_10)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  int *piStack_90;
  int *piStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  uint uStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];

  piVar13 = (int *)param_3[1];
  iStack_78 = *(int *)(param_4 + 0x14);
  iVar5 = *(int *)(param_4 + 8);
  if (piVar13 == (int *)0x0 || param_3 == piVar13) {
    uStack_58 = (uint)*(ushort *)(iStack_78 + 0x38);
    piVar13 = (int *)0x0;
  }
  else {
    uStack_58 = 0;
  }
  piStack_7c = *(int **)(param_4 + 0xc);
  uStack_48 = *(byte *)(param_4 + 0x18) & 0x42;
  if (((*(byte *)(param_4 + 0x18) & 0x42) != 0) &&
     (uStack_48 = *(ushort *)(param_1 + 0x17c) & 0x80, (*(ushort *)(param_1 + 0x17c) & 0x80) != 0))
  {
    uStack_48 = *(uint *)(param_1 + 0x180);
    *(uint *)(param_1 + 0x180) = uStack_48 + 1;
  }
  iVar8 = *(int *)(iStack_78 + 0xc);
  uStack_44 = (uint)*(ushort *)(iVar8 + 0x156) + (uint)*(ushort *)(iVar8 + 0x15a) & 0xfffffff0;
  iStack_50 = uStack_44 + 0x10;
  if (iVar5 == 0) {
    piStack_64 = (int *)0x14;
  }
  else {
    piStack_64 = (int *)(*(byte *)(iVar5 + 8) + 0x14);
  }
  piStack_5c = (int *)((int)piStack_7c - (int)piStack_64);
  bVar2 = *(byte *)(param_1 + 0x1e3);
  piStack_54 = (int *)((uint)piStack_5c & 0xfffffff8);
  bVar21 = 4 < bVar2;
  bVar19 = bVar2 == 5;
  if (!bVar19) {
    bVar21 = bVar2 != 0;
  }
  bVar20 = bVar2 != 1;
  piStack_6c = (int *)((int)piStack_54 + (int)piStack_64);
  piVar12 = piStack_64;
  if (!bVar21 || (bVar19 || !bVar20)) {
    piVar12 = (int *)(0xff00 - (int)piStack_64);
  }
  if (bVar21 && (!bVar19 && bVar20)) {
    piVar12 = piStack_5c;
  }
  if (!bVar21 || (bVar19 || !bVar20)) {
    piVar12 = (int *)((int)piVar12 + 0xff);
  }
  piVar9 = (int *)(*(int *)(param_4 + 0x10) + param_8);
  iStack_68 = param_4;
  piStack_60 = param_3;
  if (piVar12 < piVar9) {
    if (iVar5 != 0) {
      piStack_7c = (int *)((int)piStack_7c - (uint)*(byte *)(iVar5 + 8));
    }
    piStack_90 = piStack_7c;
    ip_local_error(param_1,0x5a,*(undefined4 *)(param_2 + 0x24),*(undefined2 *)(param_1 + 0xc));
    return -0x5a;
  }
  if (((param_9 == 0) || (piStack_7c < (int *)(param_8 + (int)piStack_64))) ||
     ((*(uint *)(iVar8 + 0x88) & 10) == 0)) {
    iStack_4c = 0;
    *(int **)(param_4 + 0x10) = piVar9;
    if (piVar13 != (int *)0x0) goto LAB_c0655cac;
LAB_c0655ebe:
    if (((param_8 <= (int)piStack_7c) || (1 < (uint)param_3[2])) ||
       (*(char *)(param_1 + 0xe1) != '\x11')) goto LAB_c0655f02;
LAB_c0655ed4:
    if ((((*(uint *)(*(int *)(iStack_78 + 0xc) + 0x88) & 0x20000) == 0) ||
        (*(short *)(iStack_78 + 0x38) != 0)) ||
       ((*(uint *)(param_1 + 0xe0) & 0xffff0004) != 0x20000)) {
      if (piVar13 != (int *)0x0) {
LAB_c0655cc0:
        piVar16 = (int *)0x0;
        do {
          if (param_8 < 1) {
            return 0;
          }
          piStack_74 = (int *)&DAT_c08424f8;
          piStack_70 = &DAT_c0803a80;
          while( true ) {
            piVar9 = (int *)piVar13[0x15];
            iVar5 = (int)piStack_7c - (int)piVar9;
            if (iVar5 < param_8) {
              iVar5 = (int)piStack_6c - (int)piVar9;
            }
            if (iVar5 < 1) break;
            if (param_8 <= iVar5) {
              iVar5 = param_8;
            }
            uStack_88 = *(uint *)(*(int *)(iStack_78 + 0xc) + 0x88) & 1;
            uStack_84 = 0;
            if ((uStack_88 == 0) && (piVar13[0x16] == 0)) {
              pbVar10 = (byte *)piVar13[0x28];
              if ((int)pbVar10 - piVar13[0x27] < iVar5) goto LAB_c0655d62;
              uVar6 = skb_put(piVar13,iVar5);
              piStack_90 = piVar9;
              piStack_8c = piVar13;
              iVar8 = (*param_6)(param_7,uVar6,piVar16,iVar5);
              if (iVar8 < 0) {
                if (piVar13[0x16] == 0) {
                  piVar13[0x15] = (int)piVar9;
                  piVar13[0x27] = piVar13[0x2a] + (int)piVar9;
                }
                else {
                  warn_slowpath_null("include/linux/skbuff.h",0x90b);
                }
                goto LAB_c06560c4;
              }
            }
            else {
              pbVar10 = (byte *)piVar13[0x28];
LAB_c0655d62:
              bVar2 = *pbVar10;
              uVar15 = (uint)bVar2;
              aiStack_2c[0] = -0xc;
              iVar8 = sk_page_frag_refill(param_1,param_5);
              if (iVar8 == 0) goto LAB_c0655f56;
              iVar8 = *param_5;
              uVar3 = *(ushort *)(param_5 + 1);
              uVar17 = (uint)uVar3;
              if (uVar15 == 0) {
                iVar11 = piVar13[0x28];
                iVar7 = 0;
LAB_c0655d96:
                aiStack_2c[0] = -0x5a;
                iVar11 = iVar11 + iVar7 * 8;
                uVar15 = uVar15 + 1;
                *(int *)(iVar11 + 0x28) = iVar8;
                *(undefined2 *)(iVar11 + 0x2e) = 0;
                *(ushort *)(iVar11 + 0x2c) = uVar3;
                if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
                  iVar8 = *(int *)(iVar8 + 0x14) + -1;
                }
                if (*(int *)(iVar8 + 8) == -1) {
                  *(byte *)((int)piVar13 + 0x62) = *(byte *)((int)piVar13 + 0x62) | 0x80;
                }
                *(char *)piVar13[0x28] = (char)uVar15;
                iVar8 = *param_5;
                if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
                  iVar8 = *(int *)(iVar8 + 0x14) + -1;
                }
                piVar12 = (int *)(iVar8 + 0x10);
                HintPreloadData(piVar12);
                do {
                  ExclusiveAccess(piVar12);
                  bVar21 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar21);
                *piVar12 = *piVar12 + 1;
                uVar17 = (uint)*(ushort *)(param_5 + 1);
                iVar8 = *param_5;
              }
              else {
                iVar11 = piVar13[0x28];
                iVar7 = (int)(short)(ushort)bVar2;
                iVar18 = iVar11 + uVar15 * 8;
                if ((iVar8 != *(int *)(iVar18 + 0x20)) ||
                   ((uint)*(ushort *)(iVar18 + 0x24) + (uint)*(ushort *)(iVar18 + 0x26) != uVar17))
                {
                  aiStack_2c[0] = -0x5a;
                  if (uVar15 != 0x11) goto LAB_c0655d96;
                  goto LAB_c0655f56;
                }
              }
              iVar7 = *(ushort *)((int)param_5 + 6) - uVar17;
              if (iVar7 <= iVar5) {
                iVar5 = iVar7;
              }
              piStack_90 = (int *)piVar13[0x15];
              piStack_8c = piVar13;
              iVar8 = (*param_6)(param_7,(*piStack_70 + (iVar8 - *piStack_74 >> 5)) * 0x1000 +
                                         0x7f000000 + uVar17,piVar16,iVar5);
              if (iVar8 < 0) {
LAB_c06560c4:
                aiStack_2c[0] = -0xe;
                goto LAB_c0655f56;
              }
              piVar12 = (int *)(param_1 + 200);
              *(short *)(param_5 + 1) = (short)iVar5 + (short)param_5[1];
              HintPreloadData(piVar12);
              iVar8 = piVar13[0x28] + uVar15 * 8;
              *(short *)(iVar8 + 0x26) = (short)iVar5 + *(short *)(iVar8 + 0x26);
              piVar13[0x15] = piVar13[0x15] + iVar5;
              piVar13[0x16] = piVar13[0x16] + iVar5;
              piVar13[0x2b] = piVar13[0x2b] + iVar5;
              do {
                ExclusiveAccess(piVar12);
                bVar21 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar21);
              *piVar12 = *piVar12 + iVar5;
            }
            piVar16 = (int *)((int)piVar16 + iVar5);
            param_8 = param_8 - iVar5;
            if (param_8 < 1) {
              return 0;
            }
          }
          piVar12 = piVar13;
          piVar9 = (int *)((int)piVar9 - (int)piStack_6c);
LAB_c0655f06:
          piStack_74 = (int *)(param_8 + (int)piVar9);
          if (piStack_5c < piStack_74) {
            piVar13 = piStack_6c;
            if ((int)(param_10 << 0x10) < 0) {
              uStack_40 = *(uint *)(*(int *)(iStack_78 + 0xc) + 0x88) & 1;
              uStack_3c = 0;
              if (uStack_40 == 0) {
                piVar13 = piStack_7c;
              }
            }
            iVar5 = (int)piVar13 + uStack_58;
            piVar14 = piStack_6c;
            if (piStack_54 == piStack_74) goto LAB_c065610e;
            piStack_70 = piStack_54;
          }
          else {
            piVar14 = (int *)((int)piStack_64 + (int)piStack_74);
            if ((int)(param_10 << 0x10) < 0) {
              uStack_38 = *(uint *)(*(int *)(iStack_78 + 0xc) + 0x88) & 1;
              uStack_34 = 0;
              if (uStack_38 == 0) {
                iVar5 = (int)piStack_7c + uStack_58;
                goto LAB_c065610e;
              }
            }
            iVar5 = (int)piVar14 + uStack_58;
LAB_c065610e:
            iVar5 = iVar5 + (uint)*(ushort *)(iStack_78 + 0x3a);
            piStack_70 = piStack_74;
          }
          if (param_9 == 0) {
            if ((*(int *)(param_1 + 0xd0) * 2 < *(int *)(param_1 + 200)) ||
               (piVar13 = (int *)sock_wmalloc(param_1,uStack_44 + 0x1f + iVar5,1,
                                              *(undefined4 *)(param_1 + 0xe8)),
               piVar13 == (int *)0x0)) {
              aiStack_2c[0] = -0x69;
              goto LAB_c0655f56;
            }
          }
          else {
            piVar13 = (int *)sock_alloc_send_skb(param_1,uStack_44 + 0x1f + iVar5,param_10 & 0x40,
                                                 aiStack_2c);
            if (piVar13 == (int *)0x0) goto LAB_c0655f56;
          }
          *(byte *)((int)piVar13 + 0x65) =
               *(byte *)((int)piVar13 + 0x65) & 0xfc | (byte)iStack_4c & 3;
          piVar13[0x1b] = 0;
          piVar13[0x27] = piVar13[0x27] + iStack_50;
          iStack_4c = piVar13[0x28];
          piVar13[0x2a] = piVar13[0x2a] + iStack_50;
          *(undefined1 *)(iStack_4c + 1) = *(undefined1 *)(iStack_68 + 0x18);
          *(undefined1 *)(iStack_68 + 0x18) = 0;
          *(uint *)(piVar13[0x28] + 0x18) = uStack_48;
          iVar5 = skb_put(piVar13,(int)piVar14 + uStack_58);
          piVar14 = piStack_6c;
          sVar4 = ((short)piVar13[0x2a] - (short)piVar13[0x29]) + (short)uStack_58;
          iVar5 = (int)piStack_64 + iVar5 + uStack_58;
          *(short *)(piVar13 + 0x26) = sVar4;
          *(short *)((int)piVar13 + 0x96) = sVar4 + (short)piStack_64;
          if (piVar9 != (int *)0x0) {
            piStack_90 = (int *)0x0;
            iVar8 = param_9 + iVar5;
            iVar5 = iVar5 + (int)piVar9;
            uVar15 = skb_copy_and_csum_bits(piVar12,piStack_6c,iVar8,piVar9);
            piVar13[0x1b] = uVar15;
            piVar12[0x1b] = piVar12[0x1b] + ~uVar15 + (uint)CARRY4(piVar12[0x1b],~uVar15);
            if (piVar14 < (int *)piVar12[0x15]) {
              if (piVar12[0x16] == 0) {
                piVar12[0x15] = (int)piStack_6c;
                piVar12[0x27] = piVar12[0x2a] + (int)piStack_6c;
              }
              else {
                iVar8 = ___pskb_trim(piVar12,piStack_6c);
                if (iVar8 != 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(2,0xc06562f8);
                  (*pcVar1)();
                }
              }
            }
          }
          iVar8 = (int)piStack_70 - (param_9 + (int)piVar9);
          if (0 < iVar8) {
            piStack_90 = piVar9;
            piStack_8c = piVar13;
            iVar5 = (*param_6)(param_7,iVar5 + param_9,piVar16,iVar8);
            if (iVar5 < 0) {
              aiStack_2c[0] = -0xe;
              kfree_skb(piVar13);
              goto LAB_c0655f56;
            }
          }
          piVar16 = (int *)((int)piVar16 + iVar8);
          uStack_48 = 0;
          piVar12 = (int *)piStack_60[1];
          param_8 = (int)piStack_74 - (int)piStack_70;
          *piVar13 = (int)piStack_60;
          iStack_4c = 0;
          piVar13[1] = (int)piVar12;
          *piVar12 = (int)piVar13;
          uStack_58 = 0;
          piStack_60[1] = (int)piVar13;
          param_9 = 0;
          piStack_60[2] = piStack_60[2] + 1;
        } while( true );
      }
LAB_c0655f02:
      piVar12 = piVar13;
      piVar9 = piVar13;
      piVar16 = piVar13;
      goto LAB_c0655f06;
    }
  }
  else {
    if ((param_10 & 0x8000) == 0 && uStack_58 == 0) {
      iStack_4c = 3;
    }
    else {
      iStack_4c = 0;
    }
    *(int **)(param_4 + 0x10) = piVar9;
    if (piVar13 == (int *)0x0) goto LAB_c0655ebe;
LAB_c0655cac:
    if (*(short *)(piVar13[0x28] + 2) == 0) {
      if (((param_8 <= (int)piStack_7c) || (1 < (uint)param_3[2])) ||
         (*(char *)(param_1 + 0xe1) != '\x11')) goto LAB_c0655cc0;
      goto LAB_c0655ed4;
    }
  }
  piVar13 = (int *)param_3[1];
  if (param_3 == piVar13 || piVar13 == (int *)0x0) {
    piVar13 = (int *)sock_alloc_send_skb(param_1,param_9 + 0x14 + iStack_50 + (int)piStack_64,
                                         param_10 & 0x40,aiStack_2c);
    piVar12 = piStack_64;
    if (piVar13 == (int *)0x0) goto LAB_c0655fda;
    uStack_88 = piVar13[0x27];
    piVar13[0x2a] = piVar13[0x2a] + iStack_50;
    piVar13[0x27] = uStack_88 + iStack_50;
    skb_put(piVar13,(int)piStack_64 + param_9);
    piVar13[0x1b] = 0;
    sVar4 = (short)piVar13[0x2a] - (short)piVar13[0x29];
    *(short *)(piVar13 + 0x26) = sVar4;
    *(short *)((int)piVar13 + 0x96) = sVar4 + (short)piVar12;
    piVar12 = (int *)piStack_60[1];
    *piVar13 = (int)piStack_60;
    piVar13[1] = (int)piVar12;
    *piVar12 = (int)piVar13;
    piStack_60[1] = (int)piVar13;
    piStack_60[2] = piStack_60[2] + 1;
    iVar5 = piVar13[0x28];
LAB_c0655fb0:
    *(byte *)((int)piVar13 + 0x65) = *(byte *)((int)piVar13 + 0x65) | 3;
    *(short *)(iVar5 + 2) = (short)piStack_54;
    *(undefined2 *)(piVar13[0x28] + 6) = 2;
  }
  else {
    iVar5 = piVar13[0x28];
    if (*(short *)(iVar5 + 2) == 0) goto LAB_c0655fb0;
  }
  piStack_90 = (int *)(param_8 - param_9);
  aiStack_2c[0] = skb_append_datato_frags(param_1,piVar13,param_6,param_7);
LAB_c0655fda:
  if (aiStack_2c[0] == 0) {
    return 0;
  }
LAB_c0655f56:
  *(int *)(iStack_68 + 0x10) = *(int *)(iStack_68 + 0x10) - param_8;
  *(int *)(((uint)&piStack_90 & 0xffffe000) + 4) =
       *(int *)(((uint)&piStack_90 & 0xffffe000) + 4) + 0x200;
  bVar21 = 0xfffffffe < _DAT_00000070;
  _DAT_00000070 = _DAT_00000070 + 1;
  _DAT_00000074 = _DAT_00000074 + (uint)bVar21;
  __local_bh_enable_ip(0xc0655f56,0x200);
  return aiStack_2c[0];
}
