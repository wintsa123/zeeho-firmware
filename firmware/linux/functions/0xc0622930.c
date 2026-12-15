// 功能：解析报文的 flow_keys：识别 VLAN/MPLS/PPPoE/IPv4/IPv6/ARP 等 L2/L3 协议及 TCP/UDP/SCTP/ICMP 等 L4 协议，提取地址、端口、协议号、TOS/TTL 与隧道信息；支持多级封装与标志控制，无法解析返回 false。
// 名称：__skb_flow_dissect
// 地址：0xc0622930
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__skb_flow_dissect(int param_1,int *param_2,int param_3,int param_4,ushort param_5,uint param_6,
                  uint param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  ushort *puVar10;
  uint *puVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  bool bVar17;
  int iStack_78;
  int iStack_64;
  ushort *puStack_60;
  ushort auStack_54 [2];
  uint auStack_50 [11];

  iStack_78 = param_4;
  if (param_4 == 0) {
    iStack_78 = *(int *)(param_1 + 0xa8);
    bVar17 = (int)((uint)*(ushort *)(param_1 + 0x7e) << 0x13) < 0;
    if (bVar17) {
      param_5 = *(ushort *)(param_1 + 0x7c);
    }
    param_6 = (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) - iStack_78;
    if (!bVar17) {
      param_5 = *(ushort *)(param_1 + 0x94);
    }
    param_7 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  }
  uVar2 = *(ushort *)(param_2 + 1);
  uVar1 = *(ushort *)((int)param_2 + 6);
  iVar8 = param_3 + (uint)uVar2;
  if (*param_2 << 0x1a < 0) {
    iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a);
    iVar13 = param_3 + (uint)*(ushort *)((int)param_2 + 0xe);
    uVar4 = *(undefined4 *)(iVar5 + 4);
    uVar7 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_3 + (uint)*(ushort *)((int)param_2 + 0xe)) =
         *(undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a));
    *(undefined4 *)(iVar13 + 4) = uVar4;
    *(undefined4 *)(iVar13 + 8) = uVar7;
  }
  bVar15 = 0;
  bVar17 = false;
joined_r0xc062297a:
  if (param_5 == 0x6488) {
    if ((int)(param_7 - param_6) < 8) {
      if ((param_1 != 0) && (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,8), -1 < iVar5)) {
        puVar11 = auStack_50;
        goto LAB_c0622bd0;
      }
    }
    else {
      puVar11 = (uint *)(iStack_78 + param_6);
      if (puVar11 != (uint *)0x0) {
LAB_c0622bd0:
        param_5 = *(ushort *)((int)puVar11 + 6);
        param_6 = param_6 + 8;
        if (param_5 == 0x2100) goto LAB_c0622a3c;
        if (param_5 == 0x5700) {
LAB_c06229da:
          if ((int)(param_7 - param_6) < 0x28) {
            if ((param_1 == 0) ||
               (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,0x28), iVar5 < 0))
            goto LAB_c062299e;
            puVar11 = auStack_50;
          }
          else {
            puVar11 = (uint *)(iStack_78 + param_6);
            if (puVar11 == (uint *)0x0) goto LAB_c062299e;
          }
          iVar5 = *param_2;
          param_6 = param_6 + 0x28;
          bVar15 = *(byte *)((int)puVar11 + 6);
          if (iVar5 << 0x1c < 0) {
            iVar5 = param_3 + (uint)*(ushort *)((int)param_2 + 10);
            uVar14 = puVar11[4];
            uVar16 = puVar11[3];
            uVar6 = puVar11[5];
            *(uint *)(param_3 + (uint)*(ushort *)((int)param_2 + 10)) = puVar11[2];
            *(uint *)(iVar5 + 4) = uVar16;
            *(uint *)(iVar5 + 8) = uVar14;
            *(uint *)(iVar5 + 0xc) = uVar6;
            uVar16 = puVar11[7];
            uVar14 = puVar11[8];
            uVar6 = puVar11[9];
            *(uint *)(iVar5 + 0x10) = puVar11[6];
            *(uint *)(iVar5 + 0x14) = uVar16;
            *(uint *)(iVar5 + 0x1c) = uVar6;
            *(uint *)(iVar5 + 0x18) = uVar14;
            *(undefined2 *)(iVar8 + 2) = 3;
            iVar5 = *param_2;
          }
          if (iVar5 << 0x17 < 0) {
            uVar14 = *puVar11;
            if (((uVar14 & 0xffff0f00) != 0) &&
               (*(uint *)(param_3 + (uint)*(ushort *)(param_2 + 5)) =
                     ((uVar14 & 0xffff0f00) >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18, param_8 << 0x1d < 0)) goto LAB_c0622a26;
          }
          else if ((param_8 << 0x1d < 0) && ((*puVar11 & 0xffff0f00) != 0)) goto LAB_c0622a26;
LAB_c0622aa6:
          if (-1 < param_8 << 0x1e) {
LAB_c0622aac:
            if (0x2f < bVar15) {
              if (bVar15 == 0x3c) goto switchD_c0622abc_caseD_0;
              if (bVar15 != 0x89) goto switchD_c0622abc_caseD_1;
              param_5 = 0x4788;
              goto LAB_c0622ca4;
            }
            switch(bVar15) {
            case 0:
            case 0x2b:
switchD_c0622abc_caseD_0:
              if (param_5 != 0xdd86) break;
              if ((int)(param_7 - param_6) < 2) {
                if ((param_1 == 0) ||
                   (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,2), iVar5 < 0))
                goto LAB_c062299e;
                puVar11 = auStack_50;
              }
              else {
                puVar11 = (uint *)(iStack_78 + param_6);
                if (puVar11 == (uint *)0x0) goto LAB_c062299e;
              }
              bVar15 = (byte)*puVar11;
              param_6 = param_6 + (*(byte *)((int)puVar11 + 1) + 1) * 8;
LAB_c0622f1a:
              param_5 = 0xdd86;
              goto LAB_c0622aac;
            case 4:
              goto switchD_c0622abc_caseD_4;
            case 0x29:
              *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 4;
              if (param_8 << 0x1c < 0) {
                uVar4 = 1;
                param_5 = 0xdd86;
                goto joined_r0xc0622a2e;
              }
LAB_c0622f86:
              param_5 = 0xdd86;
              goto LAB_c06229da;
            case 0x2c:
              if (param_5 == 0xdd86) {
                if ((int)(param_7 - param_6) < 8) {
                  if ((param_1 == 0) ||
                     (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,8), iVar5 < 0))
                  goto LAB_c062299e;
                  puVar11 = auStack_50;
                }
                else {
                  puVar11 = (uint *)(iStack_78 + param_6);
                  if (puVar11 == (uint *)0x0) goto LAB_c062299e;
                }
                param_6 = param_6 + 8;
                uVar14 = *(uint *)(iVar8 + 4);
                *(uint *)(iVar8 + 4) = uVar14 | 1;
                bVar15 = (byte)*puVar11;
                if (((*puVar11 & 0xf8ff0000) == 0) &&
                   (*(uint *)(iVar8 + 4) = uVar14 | 3, param_8 << 0x1f < 0)) goto LAB_c0622f1a;
                goto LAB_c0622a26;
              }
              break;
            case 0x2f:
              if ((int)(param_7 - param_6) < 4) {
                if ((param_1 == 0) ||
                   (iVar5 = skb_copy_bits(param_1,param_6,auStack_54,4), iVar5 < 0))
                goto LAB_c062299e;
                puStack_60 = auStack_54;
              }
              else {
                puStack_60 = (ushort *)(iStack_78 + param_6);
                if (puStack_60 == (ushort *)0x0) goto LAB_c062299e;
              }
              uVar9 = *puStack_60;
              uVar14 = (uint)uVar9;
              if ((-1 < (int)(uVar14 << 0x19)) && (uVar6 = (uVar14 & 0x700) >> 8, uVar6 < 2)) {
                param_5 = puStack_60[1];
                if (uVar6 == 0) {
                  if ((int)(uVar14 << 0x18) < 0) {
                    iStack_64 = 8;
                  }
                  else {
                    iStack_64 = 4;
                  }
                  if ((uVar9 & 0x20) != 0) goto LAB_c0622e40;
                }
                else {
                  if ((param_5 != 0xb88) || (-1 < (int)(uVar14 << 0x1a))) break;
                  if ((uVar9 & 0x80) == 0) {
                    iStack_64 = 4;
                  }
                  else {
                    iStack_64 = 8;
                  }
LAB_c0622e40:
                  iVar5 = iStack_64 + param_6;
                  if ((int)(param_7 - iVar5) < 4) {
                    if ((param_1 == 0) ||
                       (iVar5 = skb_copy_bits(param_1,iVar5,auStack_50,4), iVar5 < 0))
                    goto LAB_c062299e;
                    puVar11 = auStack_50;
                  }
                  else {
                    puVar11 = (uint *)(iStack_78 + iVar5);
                    if (puVar11 == (uint *)0x0) goto LAB_c062299e;
                  }
                  if (*param_2 << 0x16 < 0) {
                    if (uVar6 == 0) {
                      *(uint *)(param_3 + (uint)*(ushort *)((int)param_2 + 0x16)) = *puVar11;
                    }
                    else {
                      *(uint *)(param_3 + (uint)*(ushort *)((int)param_2 + 0x16)) =
                           *puVar11 & 0xffff0000;
                    }
                  }
                  uVar14 = (uint)*puStack_60;
                  iStack_64 = iStack_64 + 4;
                }
                if ((int)(uVar14 << 0x1b) < 0) {
                  iStack_64 = iStack_64 + 4;
                }
                if (uVar6 == 0) {
                  if (param_5 != 0x5865) goto LAB_c0622ea4;
                  iVar5 = param_6 + iStack_64;
                  if ((int)(param_7 - iVar5) < 0xe) {
                    if ((param_1 == 0) ||
                       (iVar5 = skb_copy_bits(param_1,iVar5,auStack_50,0xe), iVar5 < 0))
                    goto LAB_c062299e;
                    puVar11 = auStack_50;
                  }
                  else {
                    puVar11 = (uint *)(iStack_78 + iVar5);
                    if (puVar11 == (uint *)0x0) goto LAB_c062299e;
                  }
                  param_5 = (ushort)puVar11[3];
                  param_6 = param_6 + iStack_64 + 0xe;
                  param_7 = param_6;
                }
                else {
                  if ((int)(uVar14 << 0x10) < 0) {
                    iStack_64 = iStack_64 + 4;
                  }
                  iVar5 = param_6 + iStack_64;
                  if ((int)(param_7 - iVar5) < 4) {
                    if ((param_1 == 0) ||
                       (iVar5 = skb_copy_bits(param_1,iVar5,auStack_50,4), iVar5 < 0))
                    goto LAB_c062299e;
                    puVar11 = auStack_50;
                  }
                  else {
                    puVar11 = (uint *)(iStack_78 + iVar5);
                    if (puVar11 == (uint *)0x0) goto LAB_c062299e;
                  }
                  sVar3 = CONCAT11(*(undefined1 *)((int)puVar11 + 2),
                                   *(undefined1 *)((int)puVar11 + 3));
                  if (sVar3 == 0x21) {
                    param_6 = iStack_64 + param_6 + 4;
                    *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 4;
                    goto joined_r0xc06230d4;
                  }
                  if (sVar3 == 0x57) {
                    param_6 = param_6 + 4 + iStack_64;
                    *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 4;
                    if (-1 < param_8 << 0x1c) goto LAB_c0622f86;
                    param_5 = 0xdd86;
                    goto LAB_c0622a26;
                  }
                  param_6 = param_6 + 4;
LAB_c0622ea4:
                  param_6 = param_6 + iStack_64;
                }
                *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 4;
                if (-1 < param_8 << 0x1c) goto joined_r0xc062297a;
                goto LAB_c0622a26;
              }
            }
switchD_c0622abc_caseD_1:
            if ((-1 < *param_2 << 0x1b) || (*(int *)(iVar8 + 4) << 0x1f < 0)) goto LAB_c0622a26;
            uVar9 = *(ushort *)(param_2 + 3);
            uVar7 = __skb_flow_get_ports(param_1,param_6,bVar15,iStack_78,param_7);
            uVar4 = 1;
            *(undefined4 *)(param_3 + (uint)uVar9) = uVar7;
            goto joined_r0xc0622a2e;
          }
          goto LAB_c0622a26;
        }
      }
    }
  }
  else if (param_5 < 0x6488) {
    if (param_5 == 0x689) {
      if (0x25 < (int)(param_7 - param_6)) {
        param_6 = param_6 + 0x26;
        uVar4 = 1;
        goto joined_r0xc0622a2e;
      }
    }
    else if (param_5 < 0x68a) {
      if (param_5 == 8) goto LAB_c0622a3c;
      if (param_5 == 0x81) goto LAB_c0622b2a;
    }
    else {
      if ((param_5 + 0xb878 & 0xfeff) != 0) goto LAB_c062299e;
LAB_c0622ca4:
      if ((int)(param_7 - param_6) < 8) {
        if ((param_1 != 0) && (iVar8 = skb_copy_bits(param_1,param_6,auStack_50,8), -1 < iVar8)) {
          puVar11 = auStack_50;
          goto LAB_c0622cc8;
        }
      }
      else {
        puVar11 = (uint *)(iStack_78 + param_6);
        if (puVar11 != (uint *)0x0) {
LAB_c0622cc8:
          uVar14 = *puVar11;
          if (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8) >> 0xc
               == 7) && (*param_2 << 0x15 < 0)) {
            *(uint *)(param_3 + (uint)*(ushort *)(param_2 + 6)) = puVar11[1] & 0xf0ffff;
          }
LAB_c0622a26:
          uVar4 = 1;
joined_r0xc0622a2e:
          if (param_1 == 0) {
            uVar9 = (ushort)param_7;
          }
          else {
            uVar9 = *(ushort *)(param_1 + 0x54);
          }
          uVar12 = (ushort)param_6;
          if ((uint)uVar9 <= (param_6 & 0xffff)) {
            uVar12 = uVar9;
          }
          *(ushort *)(param_3 + (uint)uVar2) = uVar12;
          *(ushort *)(param_3 + (uint)uVar1) = param_5;
          *(byte *)((uint)uVar1 + param_3 + 2) = bVar15;
          return uVar4;
        }
      }
    }
  }
  else {
    if (param_5 != 0xca88) {
      if (param_5 == 0xdd86) goto LAB_c06229da;
      if (param_5 != 0xa888) goto LAB_c062299e;
LAB_c0622b2a:
      if (param_1 == 0) {
        if ((int)(param_7 - param_6) < 4) goto LAB_c062299e;
        uVar9 = 0;
LAB_c0622f9e:
        puVar11 = (uint *)(iStack_78 + param_6);
        if (puVar11 == (uint *)0x0) goto LAB_c062299e;
LAB_c0622b5e:
        param_6 = param_6 + 4;
        param_5 = *(ushort *)((int)puVar11 + 2);
        if ((!bVar17) && (*param_2 << 0x18 < 0)) {
          uVar14 = (uint)*(ushort *)((int)param_2 + 0x12);
          puVar10 = (ushort *)(param_3 + uVar14);
          if (uVar9 == 0) {
            *(ushort *)(param_3 + uVar14) =
                 *(ushort *)(param_3 + uVar14) & 0xf000 |
                 ((ushort)*puVar11 & 0xf) << 8 | (ushort)*puVar11 >> 8;
            *(byte *)((int)puVar10 + 1) =
                 *(byte *)((int)puVar10 + 1) & 0x8f | (byte)((((ushort)*puVar11 & 0xff) >> 5) << 4);
          }
          else {
            uVar12 = *(ushort *)(param_1 + 0x7e);
LAB_c0622c76:
            *puVar10 = *puVar10 & 0xf000 | uVar12 & 0xfff;
            *(byte *)((int)puVar10 + 1) =
                 *(byte *)((int)puVar10 + 1) & 0x8f |
                 (byte)((ushort)*(undefined2 *)(param_1 + 0x7e) >> 0xd) << 4;
          }
        }
      }
      else {
        uVar12 = *(ushort *)(param_1 + 0x7e);
        uVar9 = uVar12 & 0x1000;
        if ((uVar12 & 0x1000) == 0) {
joined_r0xc0622b46:
          if (3 < (int)(param_7 - param_6)) goto LAB_c0622f9e;
          iVar5 = skb_copy_bits(param_1,param_6,auStack_50,4);
          if (iVar5 < 0) goto LAB_c062299e;
          puVar11 = auStack_50;
          goto LAB_c0622b5e;
        }
        param_5 = *(ushort *)(param_1 + 0x94);
        if ((param_5 == 0x81) || (param_5 == 0xa888)) {
          uVar9 = 1;
          goto joined_r0xc0622b46;
        }
        if (*param_2 << 0x18 < 0) {
          puVar10 = (ushort *)((uint)*(ushort *)((int)param_2 + 0x12) + param_3);
          goto LAB_c0622c76;
        }
      }
      bVar17 = true;
      goto joined_r0xc062297a;
    }
    if ((int)(param_7 - param_6) < 0x10) {
      if ((param_1 == 0) || (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,0x10), iVar5 < 0))
      goto LAB_c062299e;
      puVar11 = auStack_50;
LAB_c0622d12:
      if (*param_2 << 0x19 < 0) {
        *(uint *)(param_3 + (uint)*(ushort *)(param_2 + 4)) = puVar11[3];
        *(undefined2 *)(iVar8 + 2) = 6;
      }
      goto LAB_c0622a26;
    }
    puVar11 = (uint *)(iStack_78 + param_6);
    if (puVar11 != (uint *)0x0) goto LAB_c0622d12;
  }
LAB_c062299e:
  uVar4 = 0;
  goto joined_r0xc0622a2e;
switchD_c0622abc_caseD_4:
  *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 4;
joined_r0xc06230d4:
  param_5 = 8;
  if (param_8 << 0x1c < 0) goto LAB_c0622a26;
LAB_c0622a3c:
  if ((int)(param_7 - param_6) < 0x14) {
    if ((param_1 == 0) || (iVar5 = skb_copy_bits(param_1,param_6,auStack_50,0x14), iVar5 < 0))
    goto LAB_c062299e;
    puVar11 = auStack_50;
  }
  else {
    puVar11 = (uint *)(iStack_78 + param_6);
    if (puVar11 == (uint *)0x0) goto LAB_c062299e;
  }
  uVar14 = (byte)*puVar11 & 0xf;
  if (uVar14 < 5) goto LAB_c062299e;
  param_6 = param_6 + uVar14 * 4;
  bVar15 = *(byte *)((int)puVar11 + 9);
  if (*param_2 << 0x1d < 0) {
    uVar9 = *(ushort *)(param_2 + 2);
    uVar14 = puVar11[4];
    *(uint *)(param_3 + (uint)uVar9) = puVar11[3];
    *(uint *)(param_3 + (uint)uVar9 + 4) = uVar14;
    *(undefined2 *)(iVar8 + 2) = 2;
  }
  if ((*(ushort *)((int)puVar11 + 6) & 0xff3f) != 0) {
    uVar14 = *(uint *)(iVar8 + 4);
    *(uint *)(iVar8 + 4) = uVar14 | 1;
    if (((*(ushort *)((int)puVar11 + 6) & 0xff1f) != 0) ||
       (*(uint *)(iVar8 + 4) = uVar14 | 3, -1 < param_8 << 0x1f)) goto LAB_c0622a26;
  }
  goto LAB_c0622aa6;
}
