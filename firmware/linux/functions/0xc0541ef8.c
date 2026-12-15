// 功能：带边界检查的 LZO1X 安全解压：逐字节解析字面量与匹配令牌，校验输入/输出窗口与 0x2000 回退副本避免越界，未损坏时返回 0，检测到非法流返回错误码。
// 名称：lzo1x_decompress_safe
// 地址：0xc0541ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lzo1x_decompress_safe(ushort *param_1,uint param_2,ushort *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  ushort *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  ushort *puVar12;
  byte *pbVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  ushort *puVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  byte *pbStack_30;

  iVar8 = *param_4;
  puVar9 = (ushort *)((int)param_1 + param_2);
  if (param_2 < 3) {
    iVar8 = 0;
LAB_c0542188:
    *param_4 = iVar8;
LAB_c054218c:
    uVar3 = 0xfffffffc;
  }
  else {
    uVar10 = (uint)(byte)*param_1;
    if ((param_2 < 5) || (uVar10 != 0x11)) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)((int)param_1 + 1);
      uVar10 = (uint)(byte)param_1[1];
      param_1 = param_1 + 1;
    }
    if (0x11 < uVar10) {
      pbVar2 = (byte *)(uVar10 - 0x11);
      puVar7 = (ushort *)((int)param_1 + 1);
      if ((int)pbVar2 < 4) {
        pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
        puVar4 = param_3;
        goto LAB_c0541ff8;
      }
      puVar4 = param_3;
      goto LAB_c0541f7c;
    }
    pbVar2 = (byte *)0x0;
    puVar5 = param_3;
LAB_c0541f54:
    puVar4 = (ushort *)((int)param_1 + 1);
    if (0xf < uVar10) {
      if (uVar10 < 0x40) {
        if (uVar10 < 0x20) {
          if (1 < (uint)((int)puVar9 - (int)puVar4)) {
            uVar16 = (uint)*(ushort *)((int)param_1 + 1);
            if (((uVar16 & 0xfffc) != 0xfffc) || (bVar1 == 0 || (uVar10 & 0xf8) != 0x18)) {
              pbStack_30 = (byte *)((uVar10 & 7) + 2);
              puVar7 = puVar4;
              if ((uVar10 & 7) == 0) {
                puVar17 = puVar4;
                while( true ) {
                  puVar7 = (ushort *)((int)puVar17 + 1);
                  if ((byte)*puVar17 != 0) break;
                  puVar17 = puVar7;
                  if (puVar9 == puVar7) goto LAB_c0542184;
                }
                if (0x10100ff < (uint)((int)puVar17 - (int)puVar4)) {
                  return 0xffffffff;
                }
                pbStack_30 = (byte *)((byte)*puVar17 + 9 + ((int)puVar17 - (int)puVar4) * 0xff);
                if ((uint)((int)puVar9 - (int)puVar7) < 2) goto LAB_c0542184;
                uVar16 = (uint)*(ushort *)((int)puVar17 + 1);
              }
              puVar7 = puVar7 + 1;
              puVar17 = (ushort *)((int)puVar5 - ((uVar10 & 8) * 0x800 + (uVar16 >> 2)));
              pbVar2 = (byte *)(uVar16 & 3);
              if (puVar5 != puVar17) {
                puVar17 = puVar17 + -0x2000;
                goto LAB_c0542054;
              }
              *param_4 = (int)puVar5 - (int)param_3;
              if (pbStack_30 != (byte *)0x3) {
                return 0xffffffff;
              }
              if (puVar9 == puVar7) {
                return 0;
              }
              if (puVar7 <= puVar9) {
                return 0xfffffff8;
              }
              goto LAB_c054218c;
            }
            if ((int)puVar9 - (int)puVar4 != 2) {
              pbVar13 = (byte *)((uVar10 & 7 | (uint)*(byte *)((int)param_1 + 3) << 3) + 4);
              if (pbVar13 <= (byte *)((int)param_3 + (iVar8 - (int)puVar5))) {
                __memzero(puVar5,pbVar13);
                puVar7 = param_1 + 2;
                pbVar2 = (byte *)(uVar16 & 3);
                pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
                puVar4 = (ushort *)((int)puVar5 + (int)pbVar13);
                goto LAB_c0541ff8;
              }
              goto LAB_c0542664;
            }
          }
LAB_c0542184:
          iVar8 = (int)puVar5 - (int)param_3;
          goto LAB_c0542188;
        }
        pbStack_30 = (byte *)((uVar10 & 0x1f) + 2);
        if ((uVar10 & 0x1f) == 0) {
          puVar7 = puVar4;
          while( true ) {
            puVar17 = (ushort *)((int)puVar7 + 1);
            if ((byte)*puVar7 != 0) break;
            puVar7 = puVar17;
            if (puVar9 == puVar17) goto LAB_c0542184;
          }
          uVar10 = (int)puVar7 - (int)puVar4;
          if (0x10100ff < uVar10) {
            return 0xffffffff;
          }
          puVar4 = (ushort *)((int)puVar7 + 1);
          pbStack_30 = (byte *)((byte)*puVar7 + 0x21 + uVar10 * 0xff);
          if ((uint)((int)puVar9 - (int)puVar4) < 2) goto LAB_c0542184;
        }
        puVar7 = puVar4 + 1;
        pbVar2 = (byte *)(*puVar4 & 3);
        puVar17 = (ushort *)((int)puVar5 + ~(uint)(*puVar4 >> 2));
      }
      else {
        puVar7 = param_1 + 1;
        pbVar2 = (byte *)(uVar10 & 3);
        puVar17 = (ushort *)
                  ((int)puVar5 + ~((uVar10 & 0x1f) >> 2) + (uint)*(byte *)((int)param_1 + 1) * -8);
        pbStack_30 = (byte *)((uVar10 >> 5) + 1);
      }
LAB_c0542054:
      if (puVar17 < param_3) {
LAB_c0542548:
        *param_4 = (int)puVar5 - (int)param_3;
        return 0xfffffffa;
      }
      pbVar6 = (byte *)((int)param_3 + (iVar8 - (int)puVar5));
      if ((int)puVar5 - (int)puVar17 < 8) {
        puVar4 = (ushort *)((int)puVar5 + (int)pbStack_30);
        if (pbVar6 < pbStack_30) goto LAB_c0542664;
        puVar12 = puVar5 + 1;
        puVar11 = puVar17 + 1;
        *(byte *)puVar5 = (byte)*puVar17;
        puVar14 = (ushort *)((int)puVar5 + 3);
        *(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar17 + 1);
        pbVar6 = pbStack_30 + -3;
        bVar19 = puVar14 <= puVar4;
        bVar18 = puVar4 == puVar14;
        if (bVar19) {
          bVar18 = pbVar6 == (byte *)0x7;
        }
        bVar20 = (byte *)0x6 < pbVar6;
        if ((bVar19 && bVar20) && !bVar18) {
          pbVar6 = (byte *)0x1;
        }
        if ((!bVar19 || !bVar20) || bVar18) {
          pbVar6 = (byte *)0x0;
        }
        if (((uint)(puVar17 + 3 <= puVar12 || puVar5 + 3 <= puVar11) & (uint)pbVar6) == 0) {
          puVar5 = puVar12;
          do {
            puVar17 = (ushort *)((int)puVar5 + 1);
            *(byte *)puVar5 = (byte)*puVar11;
            puVar5 = puVar17;
            puVar11 = (ushort *)((int)puVar11 + 1);
          } while (puVar17 < puVar4);
        }
        else {
          pbVar6 = pbStack_30 + -2;
          if (puVar4 < puVar14) {
            pbVar6 = (byte *)0x1;
          }
          puVar5 = puVar12;
          puVar17 = puVar11;
          do {
            puVar15 = puVar17 + 2;
            *(undefined4 *)puVar5 = *(undefined4 *)puVar17;
            puVar5 = puVar5 + 2;
            puVar17 = puVar15;
          } while (puVar15 != (ushort *)(((uint)pbVar6 & 0xfffffffc) + (int)puVar11));
          pbVar13 = (byte *)((uint)pbVar6 & 0xfffffffc);
          if (((pbVar6 != pbVar13) &&
              (*(byte *)((int)puVar12 + (int)pbVar13) = *(byte *)((int)puVar11 + (int)pbVar13),
              (ushort *)((int)puVar12 + (int)(pbVar13 + 1)) < puVar4)) &&
             (*(byte *)((int)puVar12 + (int)(pbVar13 + 1)) =
                   *(byte *)((int)puVar11 + (int)(pbVar13 + 1)),
             (ushort *)((int)puVar12 + (int)(pbVar13 + 2)) < puVar4)) {
            *(byte *)((int)puVar12 + (int)(pbVar13 + 2)) =
                 *(byte *)((int)puVar11 + (int)(pbVar13 + 2));
          }
        }
        pbStack_30 = pbStack_30 + -2;
        pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
        if (puVar4 < puVar14) {
          pbStack_30 = (byte *)0x1;
        }
        puVar4 = (ushort *)((int)puVar12 + (int)pbStack_30);
LAB_c0541ff8:
        if (pbVar6 < (byte *)0x6) goto LAB_c05420b8;
        pbVar6 = (byte *)((int)param_3 + (iVar8 - (int)puVar4));
        puVar5 = puVar4;
        if ((byte *)0x3 < pbVar6) {
          param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
          puVar5 = (ushort *)((int)puVar4 + (int)pbVar2);
          *(undefined4 *)puVar4 = *(undefined4 *)puVar7;
          uVar10 = (uint)*(byte *)((int)puVar7 + (int)pbVar2);
          goto LAB_c0541f54;
        }
      }
      else {
        puVar4 = (ushort *)((int)puVar5 + (int)pbStack_30);
        if (pbVar6 < pbStack_30 + 0xf) {
          if (pbStack_30 <= pbVar6) {
            puVar11 = puVar5;
            if (puVar17 < puVar5 + 2 && puVar5 < puVar17 + 2 ||
                (puVar4 < (ushort *)((int)puVar5 + 1) ||
                (byte *)((int)puVar4 + (-1 - (int)puVar5)) < &DAT_00000008)) {
              do {
                puVar14 = (ushort *)((int)puVar11 + 1);
                *(byte *)puVar11 = (byte)*puVar17;
                puVar17 = (ushort *)((int)puVar17 + 1);
                puVar11 = puVar14;
              } while (puVar14 < puVar4);
            }
            else {
              pbVar6 = pbStack_30;
              if (puVar4 < (ushort *)((int)puVar5 + 1)) {
                pbVar6 = (byte *)0x1;
              }
              puVar14 = puVar17;
              do {
                puVar12 = puVar11 + 2;
                *(undefined4 *)puVar11 = *(undefined4 *)puVar14;
                puVar11 = puVar12;
                puVar14 = puVar14 + 2;
              } while (puVar12 != (ushort *)(((uint)pbVar6 & 0xfffffffc) + (int)puVar5));
              pbVar13 = (byte *)((uint)pbVar6 & 0xfffffffc);
              if (((pbVar13 != pbVar6) &&
                  (*(byte *)((int)puVar5 + (int)pbVar13) = *(byte *)((int)puVar17 + (int)pbVar13),
                  (ushort *)((int)puVar5 + (int)(pbVar13 + 1)) < puVar4)) &&
                 (*(byte *)((int)puVar5 + (int)(pbVar13 + 1)) =
                       *(byte *)((int)puVar17 + (int)(pbVar13 + 1)),
                 (ushort *)((int)puVar5 + (int)(pbVar13 + 2)) < puVar4)) {
                *(byte *)((int)puVar5 + (int)(pbVar13 + 2)) =
                     *(byte *)((int)puVar17 + (int)(pbVar13 + 2));
              }
            }
            pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
            if (puVar4 < (ushort *)((int)puVar5 + 1)) {
              pbStack_30 = (byte *)0x1;
            }
            puVar4 = (ushort *)((int)puVar5 + (int)pbStack_30);
            goto LAB_c0541ff8;
          }
          goto LAB_c0542664;
        }
        do {
          puVar11 = puVar5 + 8;
          uVar3 = *(undefined4 *)(puVar17 + 2);
          *(undefined4 *)puVar5 = *(undefined4 *)puVar17;
          *(undefined4 *)(puVar5 + 2) = uVar3;
          uVar3 = *(undefined4 *)(puVar17 + 6);
          *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar17 + 4);
          *(undefined4 *)(puVar5 + 6) = uVar3;
          puVar5 = puVar11;
          puVar17 = puVar17 + 8;
        } while (puVar11 < puVar4);
        pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
        if ((byte *)0x5 < pbVar6) {
          *(undefined4 *)puVar4 = *(undefined4 *)puVar7;
          uVar10 = (uint)*(byte *)((int)puVar7 + (int)pbVar2);
          puVar5 = (ushort *)((int)puVar4 + (int)pbVar2);
          param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
          goto LAB_c0541f54;
        }
LAB_c05420b8:
        if (pbVar6 < pbVar2 + 3) {
          iVar8 = (int)puVar4 - (int)param_3;
          goto LAB_c0542188;
        }
        pbVar6 = (byte *)((int)param_3 + (iVar8 - (int)puVar4));
        puVar5 = puVar4;
      }
      if (pbVar6 < pbVar2) goto LAB_c0542664;
      if (pbVar2 == (byte *)0x0) {
        uVar10 = (uint)(byte)*puVar7;
        param_1 = puVar7;
      }
      else {
        *(byte *)puVar5 = (byte)*puVar7;
        if ((pbVar2 != (byte *)0x1) &&
           (*(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar7 + 1), pbVar2 != (byte *)0x2)) {
          *(byte *)(puVar5 + 1) = (byte)puVar7[1];
        }
        param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
        uVar10 = (uint)*(byte *)((int)puVar7 + (int)pbVar2);
        puVar5 = (ushort *)((int)puVar5 + (int)pbVar2);
      }
      goto LAB_c0541f54;
    }
    if (pbVar2 != (byte *)0x0) {
      if (pbVar2 == (byte *)0x4) {
        puVar7 = param_1 + 1;
        pbVar2 = (byte *)(uVar10 & 3);
        puVar17 = (ushort *)
                  ((int)puVar5 + (-0x801 - (uVar10 >> 2)) + (uint)*(byte *)((int)param_1 + 1) * -4);
        pbStack_30 = (byte *)0x3;
        goto LAB_c0542054;
      }
      pbVar2 = (byte *)(uVar10 & 3);
      puVar7 = param_1 + 1;
      puVar4 = (ushort *)((int)puVar5 + ~(uVar10 >> 2) + (uint)*(byte *)((int)param_1 + 1) * -4);
      if (puVar4 < param_3) goto LAB_c0542548;
      if ((byte *)0x1 < (byte *)((int)param_3 + (iVar8 - (int)puVar5))) {
        *(byte *)puVar5 = (byte)*puVar4;
        pbVar6 = (byte *)((int)puVar9 - (int)puVar7);
        *(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar4 + 1);
        puVar4 = puVar5 + 1;
        goto LAB_c0541ff8;
      }
      goto LAB_c0542664;
    }
    if (uVar10 == 0) {
      puVar7 = puVar4;
      while( true ) {
        puVar17 = (ushort *)((int)puVar7 + 1);
        if ((byte)*puVar7 != 0) break;
        puVar7 = puVar17;
        if (puVar9 == puVar17) goto LAB_c0542184;
      }
      uVar10 = (int)puVar7 - (int)puVar4;
      if (0x10100ff < uVar10) {
        return 0xffffffff;
      }
      puVar4 = (ushort *)((int)puVar7 + 1);
      uVar10 = (byte)*puVar7 + 0xf + uVar10 * 0xff;
    }
    pbVar2 = (byte *)(uVar10 + 3);
    puVar7 = puVar4;
    puVar4 = puVar5;
LAB_c0541f7c:
    pbVar6 = (byte *)((int)param_3 + (iVar8 - (int)puVar4));
    if ((pbVar2 + 0xf <= (byte *)((int)puVar9 - (int)puVar7)) && (pbVar2 + 0xf <= pbVar6)) {
      param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
      puVar5 = (ushort *)((int)puVar4 + (int)pbVar2);
      do {
        puVar17 = puVar7 + 8;
        uVar3 = *(undefined4 *)(puVar7 + 2);
        *(undefined4 *)puVar4 = *(undefined4 *)puVar7;
        *(undefined4 *)(puVar4 + 2) = uVar3;
        uVar3 = *(undefined4 *)(puVar7 + 6);
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar7 + 4);
        *(undefined4 *)(puVar4 + 6) = uVar3;
        puVar7 = puVar17;
        puVar4 = puVar4 + 8;
      } while (puVar17 < param_1);
      uVar10 = (uint)(byte)*param_1;
      pbVar2 = (byte *)0x4;
      goto LAB_c0541f54;
    }
    if (pbVar2 <= pbVar6) {
      if ((byte *)((int)puVar9 - (int)puVar7) < pbVar2 + 3) {
        iVar8 = (int)puVar4 - (int)param_3;
        goto LAB_c0542188;
      }
      if (pbVar2 + -1 < (byte *)0x8 || puVar4 < puVar7 + 2 && puVar7 < puVar4 + 2) {
        param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
        pbVar6 = (byte *)((int)puVar4 + -1);
        puVar5 = puVar7;
        do {
          puVar17 = (ushort *)((int)puVar5 + 1);
          pbVar6 = pbVar6 + 1;
          *pbVar6 = (byte)*puVar5;
          puVar5 = puVar17;
        } while (puVar17 != param_1);
      }
      else {
        uVar16 = 0;
        uVar10 = ((uint)(pbVar2 + -4) >> 2) + 1;
        puVar5 = puVar7;
        puVar17 = puVar4;
        do {
          uVar16 = uVar16 + 1;
          *(undefined4 *)puVar17 = *(undefined4 *)puVar5;
          puVar5 = puVar5 + 2;
          puVar17 = puVar17 + 2;
        } while (uVar16 < uVar10);
        param_1 = puVar7 + uVar10 * 2;
        if (pbVar2 != (byte *)(uVar10 * 4)) {
          *(byte *)(puVar4 + uVar10 * 2) = (byte)puVar7[uVar10 * 2];
          if ((pbVar2 + uVar10 * -4 == (byte *)0x1) ||
             (*(byte *)((int)puVar4 + (int)((byte *)(uVar10 * 4) + 1)) = *(byte *)((int)param_1 + 1)
             , pbVar2 + uVar10 * -4 == (byte *)0x2)) {
            param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
          }
          else {
            puVar5 = param_1 + 1;
            param_1 = (ushort *)((int)puVar7 + (int)pbVar2);
            *(byte *)(puVar4 + uVar10 * 2 + 1) = (byte)*puVar5;
          }
        }
      }
      puVar5 = (ushort *)((int)puVar4 + (int)pbVar2);
      uVar10 = (uint)*(byte *)((int)puVar7 + (int)pbVar2);
      pbVar2 = (byte *)0x4;
      goto LAB_c0541f54;
    }
    puVar5 = puVar4;
LAB_c0542664:
    uVar3 = 0xfffffffb;
    *param_4 = (int)puVar5 - (int)param_3;
  }
  return uVar3;
}
