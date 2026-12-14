// 功能：功能未能确认。向 0x80123e00 写入字，向 0x80123e38 写入半字，比较 v0 与 16381，通过 0x80114910 的字面量 0x800481ed 转交处理。
// 名称：FUN_8011435c
// 地址：0x8011435c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

char FUN_8011435c(undefined2 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  char acStack_a0 [4];
  undefined1 auStack_9c [39];
  byte bStack_75;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  code *pcStack_18;

  acStack_a0[0] = '\x12';
  iVar5 = (*pcRam80114910)(1);
  if ((iVar5 == 0) || ((*(byte *)(uRam80114914 + 0x1a4) & 1) != 0)) {
LAB_80114578:
    acStack_a0[0] = '\f';
    uVar9 = 0;
  }
  else {
    pcVar7 = (code *)(uint)*(ushort *)((int)param_1 + 3);
    uStack_3c = (uint)*(byte *)((int)param_1 + 7);
    uStack_40 = (uint)*(byte *)(param_1 + 4);
    uStack_38 = (uint)*(byte *)((int)param_1 + 0xf);
    uStack_58 = (uint)*(byte *)((int)param_1 + 0x13);
    uVar4 = param_1[8];
    uStack_28 = (uint)*(byte *)(param_1 + 10);
    uStack_48 = (uint)*(byte *)((int)param_1 + 0x15);
    uStack_2c = (uint)*(byte *)(param_1 + 0xb);
    uStack_4c = (uint)*(byte *)((int)param_1 + 0x17);
    uStack_30 = (uint)*(byte *)(param_1 + 0xc);
    uStack_50 = (uint)*(byte *)((int)param_1 + 0x19);
    uStack_34 = (uint)*(byte *)(param_1 + 0xd);
    uStack_54 = (uint)*(byte *)((int)param_1 + 0x1b);
    if ((((int)pcVar7 - 4U & 0xffff) < 0x3ffd) &&
       (((uVar10 = (uint)*(ushort *)((int)param_1 + 5), 3 < uVar10 && (uVar10 < 0x4001)) &&
        (uVar10 <= pcVar7)))) {
      uVar6 = (uint)*(byte *)(param_1 + 9);
      iVar5 = (int)param_1 + 3;
      if (uStack_3c == 1) {
LAB_8011444c:
        if ((uStack_40 < 4) && (uStack_38 < 4)) {
          uStack_44 = (uint)uVar4;
          if (((((uStack_44 - 6 & 0xffff) < 0xc7b) &&
               (uStack_58 = (uStack_58 << 8 | uVar6) & 0xffff, 5 < uStack_58)) &&
              (uStack_58 < 0xc81)) && (uStack_44 <= uStack_58)) {
            uVar9 = 4;
            uStack_48 = (uStack_48 << 8 | uStack_28) & 0xffff;
            if (uStack_48 < 500) {
              uStack_4c = (uStack_4c << 8 | uStack_2c) & 0xffff;
              if (((uStack_4c - 10 & 0xffff) < 0xc77) &&
                 (uVar6 = uStack_48 + 1, uVar6 * (uStack_58 >> 3) < uStack_4c)) {
                if (((*(byte *)(iRam8011491c + 0x34) & 1) != 0) && (uVar10 < (uint)pcVar7 >> 2)) {
                  pcVar7 = (code *)((uVar10 & 0x3fff) << 2);
                }
                uVar11 = (uint)(*(byte *)(iRam80114920 + 0xe3) >> 5) * 0xc;
                if ((int)pcVar7 - uVar10 < uVar11) {
                  pcVar7 = (code *)((int)pcVar7 + uVar11 & 0xffff);
                }
                uStack_50 = uStack_50 << 8 | uStack_30;
                uStack_54 = uStack_54 << 8 | uStack_34;
                if ((uStack_50 <= uStack_54) && ((int)(uStack_50 >> 1) <= (int)(uStack_58 - 1))) {
                  if (uStack_48 != 0) {
                    uVar9 = 8;
                    if (uVar6 == 0) {
                      trap(7);
                    }
                    else {
                      uVar11 = (uStack_4c << 3) / uVar6;
                    }
                    if ((uVar11 & 0xffff) < uStack_44) goto LAB_80114706;
                  }
                  iStack_20 = iVar5;
                  uStack_1c = uVar10;
                  pcStack_18 = pcVar7;
                  iVar5 = (*pcRam80114924)(4,0);
                  if (iVar5 != 0) {
                    uVar10 = (*pcRam80114928)();
                    if (uVar10 < 8) {
                      uVar9 = (*pcRam80114934)();
                      uVar6 = uRam80114914;
                      *(undefined4 *)(uRam80114914 + 0x1b8) = uVar9;
                      *(short *)(uVar6 + 0x1a6) = (short)pcStack_18;
                      *(short *)(uVar6 + 0x1a8) = (short)uStack_1c;
                      *(byte *)(uVar6 + 0x1a4) =
                           *(byte *)(uVar6 + 0x1a4) & 199 | (byte)((uStack_3c & 1) << 5) |
                           (byte)((uStack_40 & 3) << 3);
                      pcStack_18 = (code *)0x3;
                      (*pcRam8011493c)(uRam80114938,iStack_20 + 6,6);
                      *(byte *)(uVar6 + 0x1a4) =
                           *(byte *)(uVar6 + 0x1a4) & 0xf9 |
                           (byte)(((uint)pcStack_18 & uStack_38) << 1);
                      *(undefined2 *)(uVar6 + 0x1aa) = (undefined2)uStack_44;
                      pcVar7 = (code *)*puRam80114940;
                      *(undefined2 *)(uVar6 + 0x1ac) = (undefined2)uStack_58;
                      uVar11 = (*pcVar7)(uStack_58,uStack_44);
                      pbVar1 = pbRam80114944;
                      *(undefined2 *)(uVar6 + 0x1ae) = (undefined2)uStack_48;
                      bVar2 = *pbVar1;
                      *(short *)(uVar6 + 0x1cc) = (short)uVar11;
                      *(ushort *)(uVar6 + 0x1a4) =
                           *(ushort *)(uVar6 + 0x1a4) & 0xfe3f | (bVar2 & 7) << 6;
                      *(undefined2 *)(uVar6 + 0x1b0) = (undefined2)uStack_4c;
                      uVar6 = uRam80114914;
                      if (uStack_54 == 0) {
                        uStack_54 = (uVar11 - 1) * 2 & 0xffff;
                      }
                      if (uStack_50 == 0) {
                        uStack_50 = uStack_54;
                      }
                      *(undefined2 *)(uRam80114914 + 0x1b2) = (undefined2)uStack_50;
                      *(undefined2 *)(uVar6 + 0x1b4) = (undefined2)uStack_54;
                      iVar5 = uVar11 - 1;
                      uVar8 = uStack_50;
                      if (iVar5 * 2 < (int)uStack_50) {
                        uVar8 = iVar5 * 2;
                      }
                      *(short *)(uVar6 + 0x1ce) = (short)uVar8;
                      uVar6 = uRam80114914;
                      *(short *)(uRam80114914 + 0x1bc) = (short)(uVar11 >> 1);
                      if (8 < iVar5) {
                        iVar5 = 8;
                      }
                      *(char *)(uVar6 + 0x1be) = (char)iVar5;
                      uVar6 = uRam80114914;
                      pbVar1 = (byte *)(uRam80114914 + 0x1a4);
                      *(char *)(uRam80114914 + 0x1c5) = (char)uVar10;
                      *(byte *)(uVar6 + 0x1a4) = *pbVar1 | 1;
                      acStack_a0[0] = '\0';
                    }
                    else {
                      acStack_a0[0] = '\t';
                      (*pcRam80114930)(2,0xf8,0x186,0xc88,0,uRam8011492c,0);
                    }
                    uVar9 = 0;
                    goto LAB_80114708;
                  }
                  goto LAB_80114578;
                }
                uVar9 = 7;
              }
              else {
                uVar9 = 6;
              }
            }
          }
          else {
            uVar9 = 3;
          }
        }
        else {
LAB_801146f8:
          uVar9 = 2;
        }
      }
      else {
        uStack_24 = (uint)*(byte *)(param_1 + 9);
        iStack_20 = (int)param_1 + 3;
        uStack_1c = uVar10;
        pcStack_18 = pcVar7;
        (*pcRam80114918)(auStack_9c);
        if (((bStack_75 & 4) == 0) || (uStack_40 < 2)) {
          pcVar7 = pcStack_18;
          uVar6 = uStack_24;
          iVar5 = iStack_20;
          uVar10 = uStack_1c;
          if (uStack_3c < 2) goto LAB_8011444c;
          goto LAB_801146f8;
        }
        uVar9 = 9;
      }
    }
    else {
      uVar9 = 1;
    }
  }
LAB_80114706:
  uVar10 = 0xb;
LAB_80114708:
  (*pcRam80114948)(*param_1,acStack_a0[0]);
  pbVar1 = pbRam80114950;
  if (acStack_a0[0] == '\0') {
    uVar6 = *(uint *)(iRam80114920 + 0xe0);
    if ((uVar6 & 1) != 0) {
      if ((*pcRam8011494c == '\0') && ((uVar6 & 2) == 0)) {
        uVar3 = *(undefined2 *)(uRam80114914 + 0x1cc);
        *pcRam8011494c = '\x01';
        *pbVar1 = (byte)uVar3;
      }
      if ((uVar6 & 2) == 0) {
        uVar6 = (uint)*pbRam80114950;
      }
      else {
        uVar6 = (uVar6 & 0x3fff) >> 2;
      }
      if (*(ushort *)(uRam80114914 + 0x1cc) != uVar6) {
        pcStack_18 = (code *)uRam80114914;
        (*pcRam80114930)(2,0xf8,0x1e1,0x101d,3,uRam8011492c,uVar10,
                         (uint)*(ushort *)(uRam80114914 + 0x1cc),uVar6);
        *(ushort *)((int)pcStack_18 + 0x1cc) = (ushort)*pbRam80114950;
        *puRam80114954 = (ushort)(1 << (uVar10 & 0x1f)) | *puRam80114954;
      }
    }
    if (((code *)*puRam80114958 != (code *)0x0) &&
       (iVar5 = (*(code *)*puRam80114958)(acStack_a0), iVar5 != 0)) {
      return acStack_a0[0];
    }
    (*pcRam8011495c)();
    uStack_24 = uRam80114914;
    *(undefined2 *)(uRam80114914 + 0x1f0) = *(undefined2 *)(uRam80114914 + 0x1bc);
    (*pcRam80114960)(uVar10);
    *(undefined2 *)(uStack_24 + 0x2100) = *(undefined2 *)(uStack_24 + 0x2102);
    *(undefined1 *)(uStack_24 + 0x2104) = 0;
    if ((*(uint *)(iRam80114920 + 0xd8) & 0x80) != 0) {
      (*pcRam80114968)(*puRam80114964,0);
    }
  }
  uVar10 = uRam80114914;
  pcStack_18 = pcRam80114930;
  (*pcRam80114930)(3,0xf8,0x20b,0xcb6,0xd,uRam8011492c,acStack_a0[0],uVar9,
                   *(undefined4 *)(uRam80114914 + 0x1b8),*(undefined2 *)(uRam80114914 + 0x1a6),
                   *(undefined2 *)(uRam80114914 + 0x1a8),*(byte *)(uRam80114914 + 0x1a4) >> 5 & 1,
                   *(byte *)(uRam80114914 + 0x1a4) >> 3 & 3,*(undefined1 *)(uRam80114914 + 0x1c6),
                   *(undefined1 *)(uRam80114914 + 0x1c7),*(undefined1 *)(uRam80114914 + 0x1c8),
                   *(undefined1 *)(uRam80114914 + 0x1c9),*(undefined1 *)(uRam80114914 + 0x1ca),
                   *(undefined1 *)(uRam80114914 + 0x1cb));
  (*pcStack_18)(3,0xf8,0x213,0xcb7,0xc,uRam8011492c,*(byte *)(uVar10 + 0x1a4) >> 1 & 3,
                *(ushort *)(uVar10 + 0x1a4) >> 6 & 7,*(undefined2 *)(uVar10 + 0x1aa),
                *(undefined2 *)(uVar10 + 0x1ac),*(undefined2 *)(uVar10 + 0x1cc),
                *(undefined2 *)(uVar10 + 0x1bc),*(undefined1 *)(uVar10 + 0x1be),
                *(undefined2 *)(uVar10 + 0x1ae),*(undefined2 *)(uVar10 + 0x1b0),
                *(undefined2 *)(uVar10 + 0x1b2),*(undefined2 *)(uVar10 + 0x1b4),
                *(undefined2 *)(uVar10 + 0x1ce));
  return acStack_a0[0];
}
