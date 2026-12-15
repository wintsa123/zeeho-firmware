// 功能：汇总按速率记录的发送、成功和丢弃数，按计数与 TBTT 条件调度回传。
// 名称：FUN_80039444
// 地址：0x80039444
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109444。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80039444(uint param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ushort uStack_40;
  undefined2 uStack_3c;
  uint uStack_38;
  undefined2 uStack_34;
  uint uStack_1c;
  uint uStack_18;

  iVar17 = (param_1 & 0xff) * 0x10;
  uVar23 = (uint)*(byte *)(iVar17 + iRam8003e5f8);
  bVar1 = *(byte *)(iVar17 + iRam8003e5fc);
  cVar2 = *(char *)(iVar17 + iRam8003e600);
  cVar3 = *(char *)(iVar17 + iRam8003e604);
  bVar14 = *(byte *)(iVar17 + iRam8003e608);
  bVar12 = *(byte *)(iVar17 + iRam8003e60c);
  bVar4 = *(byte *)(iVar17 + iRam8003e610);
  if ((*(byte *)(iVar17 + iRam8003e618) & 1) == 0) {
    iVar8 = uVar23 * 0x52;
    bVar13 = 0;
    if ((char)*(byte *)(iVar17 + iRam8003e608) < '\0') {
      bVar13 = *(byte *)(iVar8 + -0x7fdffd72) >> 6 & 1;
    }
    if (cVar2 == *(char *)(uVar23 * 0x20 + iRam8003e590)) {
      if ((*(byte *)(iVar8 + -0x7fdffd73) & 0x80) == 0) {
        if (bVar13 == 0) {
          uVar5 = *(ushort *)((uVar23 + 0x18b4) * 2 + -0x7fdffe38);
          uVar6 = *(ushort *)((uVar23 + 0x1934) * 2 + -0x7fdffe38);
          uVar7 = *(ushort *)((uVar23 + 0x1834) * 2 + -0x7fdffe38);
          iVar17 = uVar23 + 0x17b4;
        }
        else {
          uVar5 = *(ushort *)((uVar23 + 0x19b4) * 2 + -0x7fdffe38);
          uVar6 = *(ushort *)((uVar23 + 0x1b34) * 2 + -0x7fdffe38);
          uVar7 = *(ushort *)((uVar23 + 0x1ab4) * 2 + -0x7fdffe38);
          iVar17 = uVar23 + 0x1a34;
        }
        uStack_18 = (uint)uVar7;
        uStack_1c = (uint)uVar6;
        uStack_38 = (uint)uVar5;
        uStack_40 = *(ushort *)(iVar17 * 2 + -0x7fdffe38);
        if ((*(byte *)(iVar8 + -0x7fdffd57) & 0x40) != 0) {
          *(byte *)(iVar8 + -0x7fdffd57) = *(byte *)(iVar8 + -0x7fdffd57) & 0xc0;
        }
        bVar11 = bVar1 & 0x7f;
        uVar15 = bVar14 & 0x3f;
        uVar18 = bVar12 & 0x3f;
        uVar21 = bVar4 & 0x3f;
        if (uVar18 + uVar15 == uVar21) {
          if ((uRam80202e28 & 1) != 0) {
            FUN_800364d4(0x8003f104,cVar2,cVar3,bVar11,uVar15,uVar18,uVar21,
                         *(undefined2 *)((uVar23 + 0x17b4) * 2 + -0x7fdffe38));
          }
          if (cVar3 == cVar2) {
            bVar14 = *(byte *)(iVar8 + -0x7fdffd57) & 0x3f;
            uVar20 = (uint)(byte)(bVar11 - bVar14);
            if ((*(byte *)(iVar8 + -0x7fdffd57) & 0x40) == 0) {
              if (bVar11 <= bVar14) {
                uVar20 = 1;
              }
            }
            else {
              uVar20 = uVar20 + 1 & 0xff;
            }
            uStack_38 = uStack_38 + uVar15 & 0xffff;
            uVar16 = uVar20;
          }
          else {
            if (bVar13 == 0) {
              bVar14 = bRam80202cc7;
            }
            else {
              bVar14 = bRam80202cc8;
            }
            uVar20 = 1;
            bVar12 = *(byte *)(iVar8 + -0x7fdffd57) & 0x3f;
            if (bVar12 < bVar14) {
              uVar20 = (uint)(byte)(bVar14 - bVar12);
            }
            if ((*(byte *)(iVar8 + -0x7fdffd57) & 0x40) != 0) {
              uVar20 = uVar20 + 1 & 0xff;
            }
            uVar16 = uVar20 - 1;
          }
          uVar21 = (uint)uStack_40 + uVar21 * uVar16;
          uVar16 = uVar21 & 0xffff;
          if ((uRam80202e28 & 1) != 0) {
            FUN_800364d4(0x8003f134,uVar20,*(byte *)(iVar8 + -0x7fdffd57) >> 6 & 1,
                         *(byte *)(iVar8 + -0x7fdffd57) & 0x3f);
          }
          uVar20 = uStack_1c + uVar15 & 0xffff;
          uVar22 = uStack_18 + uVar18 & 0xffff;
          *(byte *)(iVar8 + -0x7fdffd57) = *(byte *)(iVar8 + -0x7fdffd57) | 0x40;
          if ((uRam80202e28 & 1) != 0) {
            FUN_800364d4(0x8003f144,uVar23,uVar16);
          }
          FUN_8003722c(uVar23,uVar16,uVar22,uVar20,uVar20 - uStack_38 & 0xffff,
                       (uVar16 - uVar20) - uVar22);
          uStack_3c = (undefined2)(uStack_1c + uVar15);
          uStack_34 = (undefined2)(uStack_18 + uVar18);
          uStack_40 = (ushort)uVar21;
          if (bVar13 == 0) {
            *(ushort *)((uVar23 + 0x18b4) * 2 + -0x7fdffe38) = (ushort)uStack_38;
            *(undefined2 *)((uVar23 + 0x1934) * 2 + -0x7fdffe38) = uStack_3c;
            *(undefined2 *)((uVar23 + 0x1834) * 2 + -0x7fdffe38) = uStack_34;
            *(ushort *)((uVar23 + 0x17b4) * 2 + -0x7fdffe38) = uStack_40;
            uVar5 = *(ushort *)(uVar23 * 8 + -0x7fdf80be);
            if ((int)(uint)uVar5 < (int)(0xffff - uVar16)) {
              *(ushort *)(uVar23 * 8 + -0x7fdf80be) = uStack_40 + uVar5;
            }
            iVar17 = (uVar23 + 0x4a) * 8;
            if (*(ushort *)((uVar23 + 0x17b4) * 2 + -0x7fdffe38) <
                (ushort)*(byte *)(iVar17 + -0x7fdf8310)) {
              if ((*(byte *)(iVar8 + -0x7fdffd71) & 0x80) != 0) {
                if ((uRam80202e28 & 1) != 0) {
                  FUN_800364d4(0x8003f154,uVar23);
                }
                FUN_80038720(uVar23);
                *(byte *)(iVar8 + -0x7fdffd71) = *(byte *)(iVar8 + -0x7fdffd71) & 0x7f;
              }
            }
            else {
              FUN_80038720(uVar23);
              *(char *)(iVar17 + -0x7fdf8313) = *(char *)(iVar17 + -0x7fdf8313) + '\x01';
            }
          }
          else {
            *(ushort *)((uVar23 + 0x19b4) * 2 + -0x7fdffe38) = (ushort)uStack_38;
            *(undefined2 *)((uVar23 + 0x1b34) * 2 + -0x7fdffe38) = uStack_3c;
            *(undefined2 *)((uVar23 + 0x1ab4) * 2 + -0x7fdffe38) = uStack_34;
            *(ushort *)((uVar23 + 0x1a34) * 2 + -0x7fdffe38) = uStack_40;
            if (*(byte *)(iVar8 + -0x7fdffd70) <= uVar16) {
              FUN_80038d70(uVar23);
              FUN_800393f4(uVar23);
            }
          }
        }
        else {
          if ((uRam80202e28 & 1) != 0) {
            FUN_800364d4(0x8003f160,cVar2,cVar3,bVar11,uVar15,uVar18,uVar21,
                         *(undefined2 *)((uVar23 + 0x17b4) * 2 + -0x7fdffe38));
          }
          uVar19 = 0;
          uStack_38._0_2_ = uVar5;
          if (cVar3 == cVar2) {
            bVar14 = *(byte *)(iVar8 + -0x7fdffd57) & 0x3f;
            uVar19 = (ushort)(byte)(bVar11 - bVar14);
            if ((*(byte *)(iVar8 + -0x7fdffd57) & 0x40) == 0) {
              if (bVar11 <= bVar14) {
                uVar19 = 1;
              }
            }
            else {
              uVar19 = uVar19 + 1 & 0xff;
            }
            uStack_38._0_2_ = uVar5 + (short)uVar15;
            uStack_40 = uStack_40 + uVar19 * (short)uVar21;
          }
          if ((uRam80202e28 & 1) != 0) {
            FUN_800364d4(0x8003f134,uVar19,*(byte *)(iVar8 + -0x7fdffd57) >> 6 & 1,
                         *(byte *)(iVar8 + -0x7fdffd57) & 0x3f);
          }
          sVar10 = uVar7 + (short)uVar18;
          sVar9 = uVar6 + (short)uVar15;
          *(byte *)(iVar8 + -0x7fdffd57) = *(byte *)(iVar8 + -0x7fdffd57) & 0xbf;
          if (bVar13 == 0) {
            *(ushort *)((uVar23 + 0x18b4) * 2 + -0x7fdffe38) = (ushort)uStack_38;
            *(short *)((uVar23 + 0x1934) * 2 + -0x7fdffe38) = sVar9;
            *(short *)((uVar23 + 0x1834) * 2 + -0x7fdffe38) = sVar10;
            iVar17 = uVar23 + 0x17b4;
          }
          else {
            *(ushort *)((uVar23 + 0x19b4) * 2 + -0x7fdffe38) = (ushort)uStack_38;
            *(short *)((uVar23 + 0x1b34) * 2 + -0x7fdffe38) = sVar9;
            *(short *)((uVar23 + 0x1ab4) * 2 + -0x7fdffe38) = sVar10;
            iVar17 = uVar23 + 0x1a34;
          }
          *(ushort *)(iVar17 * 2 + -0x7fdffe38) = uStack_40;
        }
        *(byte *)(iVar8 + -0x7fdffd57) = *(byte *)(iVar8 + -0x7fdffd57) & 0xc0 | bVar1 & 0x3f;
      }
      else if ((uRam80202e28 & 1) != 0) {
        FUN_800364d4(0x8003f190,uVar23);
      }
    }
    else if ((uRam80202e28 & 1) != 0) {
      FUN_800364d4(0x8003f0f0,cVar2);
    }
  }
  return;
}
