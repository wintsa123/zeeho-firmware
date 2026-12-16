// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e605de，操作全局量 LAB_ram_02e60708、LAB_ram_02e60fae，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6064e
// 地址：0x2e6064e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6064e(uint *param_1,uint param_2,byte *param_3)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ushort *puVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;

  do {
    uVar5 = param_1[0xc];
    uVar26 = param_1[0xb];
    uVar4 = param_1[9];
    if ((uVar5 == 0) && (param_1[3] - uVar26 < param_2 - uVar4)) {
      uVar34 = (param_1[3] - uVar26) + uVar4;
    }
    else {
      uVar34 = param_2;
    }
    uVar8 = param_1[2];
    uVar9 = param_1[1];
    uVar17 = param_1[4];
    iVar11 = uVar17 + 0x644;
    uVar6 = *param_1;
    uVar28 = param_1[10];
    uVar23 = param_1[0xd];
    uVar18 = param_1[0xe];
    uVar19 = param_1[0xf];
    uVar27 = param_1[0x10];
    uVar16 = param_1[0x11];
    uVar22 = param_1[5];
    pbVar10 = (byte *)param_1[6];
    uVar13 = param_1[7];
    uVar7 = param_1[8];
    uVar24 = 0;
LAB_ram_02e60708:
    uVar29 = uVar26 & (1 << (uVar8 & 0x1f)) - 1U;
    puVar31 = (ushort *)(uVar17 + (uVar29 + uVar23 * 0x10) * 2);
    uVar1 = *puVar31;
    uVar14 = uVar13;
    if (uVar13 < 0x1000000) {
      uVar14 = uVar13 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
      if ((uVar5 != 0) || (iVar35 = uVar17 + 0xe6c, uVar26 != 0)) {
        uVar14 = uVar4;
        if (uVar4 == 0) {
          uVar14 = uVar28;
        }
        iVar35 = uVar17 + 0xe6c +
                 (((uVar26 & (1 << (uVar9 & 0x1f)) - 1U) << (uVar6 & 0x1f)) +
                 ((int)(uint)*(byte *)(uVar22 + (uVar14 - 1)) >> (8 - uVar6 & 0x1f))) * 0x600;
      }
      if (uVar23 < 7) {
        uVar14 = uVar23;
        if (3 < uVar23) {
          uVar14 = 3;
        }
        uVar15 = 1;
        do {
          puVar31 = (ushort *)(iVar35 + uVar15 * 2);
          uVar1 = *puVar31;
          if (uVar13 < 0x1000000) {
            uVar13 = uVar13 << 8;
            uVar7 = (uint)*pbVar10 | uVar7 << 8;
            pbVar10 = pbVar10 + 1;
          }
          uVar29 = (uVar13 >> 0xb) * (uint)uVar1;
          if (uVar7 < uVar29) {
            *puVar31 = uVar1 * -0x1f;
            uVar15 = uVar15 << 1;
            uVar13 = uVar29;
          }
          else {
            uVar13 = uVar13 - uVar29;
            uVar7 = uVar7 - uVar29;
            *puVar31 = uVar1 * -0x1f;
            uVar15 = uVar15 * 2 + 1;
          }
        } while (uVar15 < 0x100);
      }
      else {
        uVar14 = 0;
        if (uVar4 < uVar18) {
          uVar14 = uVar28;
        }
        uVar29 = (uint)*(byte *)((uVar4 - uVar18) + param_1[5] + uVar14);
        uVar14 = 6;
        if (uVar23 < 10) {
          uVar14 = 3;
        }
        uVar30 = 0x100;
        uVar15 = 1;
        do {
          uVar29 = uVar29 << 1;
          uVar36 = uVar30 & uVar29;
          puVar31 = (ushort *)(iVar35 + (uVar15 + uVar30 + uVar36) * 2);
          uVar1 = *puVar31;
          if (uVar13 < 0x1000000) {
            uVar13 = uVar13 << 8;
            uVar7 = (uint)*pbVar10 | uVar7 << 8;
            pbVar10 = pbVar10 + 1;
          }
          uVar32 = (uVar13 >> 0xb) * (uint)uVar1;
          if (uVar7 < uVar32) {
            *puVar31 = uVar1 * -0x1f;
            uVar15 = uVar15 << 1;
            uVar36 = ~uVar36;
            uVar13 = uVar32;
          }
          else {
            uVar13 = uVar13 - uVar32;
            uVar7 = uVar7 - uVar32;
            *puVar31 = uVar1 * -0x1f;
            uVar15 = uVar15 * 2 + 1;
          }
          uVar30 = uVar30 & uVar36;
        } while (uVar15 < 0x100);
      }
      uVar23 = uVar23 - uVar14;
      *(char *)(uVar22 + uVar4) = (char)uVar15;
      uVar26 = uVar26 + 1;
      uVar4 = uVar4 + 1;
      goto LAB_ram_02e60fae;
    }
    uVar7 = uVar7 - uVar13;
    *puVar31 = uVar1 * -0x1f;
    iVar35 = (uVar23 + 0xc0) * 2;
    uVar14 = uVar14 - uVar13;
    puVar31 = (ushort *)(uVar17 + iVar35);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 * 0x100;
      uVar7 = (uint)*pbVar10 | uVar7 * 0x100;
      pbVar10 = pbVar10 + 1;
    }
    uVar15 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar15) {
      *puVar31 = uVar1 * -0x1f;
      uVar23 = uVar23 + 0xc;
      puVar31 = (ushort *)(uVar17 + 0x664);
      uVar13 = uVar18;
    }
    else {
      uVar14 = uVar14 - uVar15;
      uVar7 = uVar7 - uVar15;
      *puVar31 = uVar1 * -0x1f;
      if ((uVar5 == 0) && (uVar26 == 0)) {
        return 1;
      }
      puVar31 = (ushort *)(uVar17 + iVar35 + 0x18);
      uVar1 = *puVar31;
      if (uVar14 < 0x1000000) {
        uVar14 = uVar14 * 0x100;
        uVar7 = (uint)*pbVar10 | uVar7 * 0x100;
        pbVar10 = pbVar10 + 1;
      }
      uVar15 = (uVar14 >> 0xb) * (uint)uVar1;
      uVar30 = uVar16;
      if (uVar7 < uVar15) {
        puVar21 = (ushort *)(uVar17 + (uVar29 + (uVar23 + 0xf) * 0x10) * 2);
        *puVar31 = uVar1 * -0x1f;
        uVar1 = *puVar21;
        if (uVar15 < 0x1000000) {
          uVar15 = uVar15 * 0x100;
          uVar7 = (uint)*pbVar10 | uVar7 << 8;
          pbVar10 = pbVar10 + 1;
        }
        uVar13 = (uVar15 >> 0xb) * (uint)uVar1;
        if (uVar7 < uVar13) {
          *puVar21 = uVar1 * -0x1f;
          puVar20 = (undefined1 *)(uVar22 + uVar4);
          iVar35 = uVar4 - uVar18;
          uVar14 = 0;
          if (uVar4 < uVar18) {
            uVar14 = uVar28;
          }
          bVar3 = uVar23 < 7;
          uVar4 = uVar4 + 1;
          *puVar20 = *(undefined1 *)(iVar35 + uVar22 + uVar14);
          uVar26 = uVar26 + 1;
          uVar23 = 0xb;
          if (bVar3) {
            uVar23 = 9;
          }
          goto LAB_ram_02e60fae;
        }
        uVar7 = uVar7 - uVar13;
        *puVar21 = uVar1 * -0x1f;
        uVar15 = uVar15 - uVar13;
        uVar13 = uVar19;
        uVar19 = uVar18;
LAB_ram_02e609e0:
        uVar18 = uVar13;
        uVar13 = uVar27;
        uVar16 = uVar19;
      }
      else {
        uVar14 = uVar14 - uVar15;
        uVar7 = uVar7 - uVar15;
        puVar21 = (ushort *)(iVar35 + 0x30 + uVar17);
        *puVar31 = uVar1 * -0x1f;
        uVar1 = *puVar21;
        if (uVar14 < 0x1000000) {
          uVar14 = uVar14 * 0x100;
          uVar7 = (uint)*pbVar10 | uVar7 * 0x100;
          pbVar10 = pbVar10 + 1;
        }
        uVar15 = (uVar14 >> 0xb) * (uint)uVar1;
        if (uVar7 < uVar15) {
          *puVar21 = uVar1 * -0x1f;
          uVar13 = uVar18;
          goto LAB_ram_02e609e0;
        }
        *puVar21 = uVar1 * -0x1f;
        uVar14 = uVar14 - uVar15;
        puVar31 = (ushort *)(iVar35 + 0x48 + uVar17);
        uVar7 = uVar7 - uVar15;
        uVar1 = *puVar31;
        if (uVar14 < 0x1000000) {
          uVar14 = uVar14 * 0x100;
          uVar7 = (uint)*pbVar10 | uVar7 * 0x100;
          pbVar10 = pbVar10 + 1;
        }
        uVar15 = (uVar14 >> 0xb) * (uint)uVar1;
        uVar13 = uVar19;
        if (uVar7 < uVar15) {
          *puVar31 = uVar1 * -0x1f;
          uVar16 = uVar27;
        }
        else {
          *puVar31 = uVar1 * -0x1f;
          uVar7 = uVar7 - uVar15;
          uVar15 = uVar14 - uVar15;
          uVar30 = uVar27;
        }
      }
      uVar27 = uVar13;
      bVar3 = uVar23 < 7;
      uVar23 = 0xb;
      if (bVar3) {
        uVar23 = 8;
      }
      puVar31 = (ushort *)(uVar17 + 0xa68);
      uVar13 = uVar16;
      uVar16 = uVar30;
      uVar19 = uVar18;
    }
    uVar18 = uVar13;
    uVar1 = *puVar31;
    if (uVar15 < 0x1000000) {
      uVar15 = uVar15 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar15 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
      iVar35 = uVar29 * 8 + 2;
      iVar25 = 0;
LAB_ram_02e60a86:
      puVar31 = puVar31 + iVar35;
      uVar14 = 8;
    }
    else {
      uVar15 = uVar15 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      uVar7 = uVar7 - uVar13;
      uVar1 = puVar31[1];
      if (uVar15 < 0x1000000) {
        uVar15 = uVar15 * 0x100;
        uVar7 = (uint)*pbVar10 | uVar7 * 0x100;
        pbVar10 = pbVar10 + 1;
      }
      uVar13 = (uVar15 >> 0xb) * (uint)uVar1;
      if (uVar7 < uVar13) {
        puVar31[1] = uVar1 * -0x1f;
        iVar35 = uVar29 * 8 + 0x82;
        iVar25 = 8;
        goto LAB_ram_02e60a86;
      }
      puVar31[1] = uVar1 * -0x1f;
      uVar7 = uVar7 - uVar13;
      puVar31 = puVar31 + 0x102;
      uVar13 = uVar15 - uVar13;
      iVar25 = 0x10;
      uVar14 = 0x100;
    }
    uVar24 = 1;
    do {
      puVar21 = puVar31 + uVar24;
      uVar1 = *puVar21;
      if (uVar13 < 0x1000000) {
        uVar13 = uVar13 << 8;
        uVar7 = (uint)*pbVar10 | uVar7 << 8;
        pbVar10 = pbVar10 + 1;
      }
      uVar29 = (uVar13 >> 0xb) * (uint)uVar1;
      if (uVar7 < uVar29) {
        *puVar21 = uVar1 * -0x1f;
        uVar24 = uVar24 << 1;
        uVar13 = uVar29;
      }
      else {
        uVar13 = uVar13 - uVar29;
        uVar7 = uVar7 - uVar29;
        *puVar21 = uVar1 * -0x1f;
        uVar24 = uVar24 * 2 + 1;
      }
    } while (uVar24 < uVar14);
    uVar24 = (iVar25 - uVar14) + uVar24;
    if (uVar23 < 0xc) {
      uVar14 = uVar18;
      uVar29 = uVar19;
LAB_ram_02e60f4a:
      uVar24 = uVar24 + 2;
      if (uVar34 == uVar4) {
        return 1;
      }
      uVar15 = uVar34 - uVar4;
      if (uVar24 <= uVar34 - uVar4) {
        uVar15 = uVar24;
      }
      uVar30 = 0;
      if (uVar4 < uVar14) {
        uVar30 = uVar28;
      }
      uVar30 = (uVar4 - uVar14) + uVar30;
      uVar26 = uVar26 + uVar15;
      uVar24 = uVar24 - uVar15;
      puVar20 = (undefined1 *)(uVar22 + uVar4);
      uVar18 = uVar14;
      uVar19 = uVar29;
      if (uVar28 < uVar30 + uVar15) {
        uVar14 = uVar15;
        do {
          puVar12 = (undefined1 *)(uVar22 + uVar30);
          uVar30 = uVar30 + 1;
          *puVar20 = *puVar12;
          puVar20 = puVar20 + 1;
          if (uVar30 == uVar28) {
            uVar30 = 0;
          }
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        uVar4 = uVar4 + uVar15;
      }
      else {
        iVar35 = uVar30 - uVar4;
        puVar12 = puVar20 + uVar15;
        uVar4 = uVar4 + uVar15;
        do {
          *puVar20 = puVar20[iVar35];
          puVar20 = puVar20 + 1;
        } while (puVar20 != puVar12);
      }
LAB_ram_02e60fae:
      if ((uVar34 <= uVar4) || (param_3 <= pbVar10)) goto LAB_ram_02e60fbc;
      goto LAB_ram_02e60708;
    }
    if (uVar24 < 4) {
      iVar35 = uVar24 * 0x80 + 0x360;
    }
    else {
      iVar35 = 0x4e0;
    }
    iVar35 = iVar35 + uVar17;
    uVar1 = *(ushort *)(iVar35 + 2);
    if (uVar13 < 0x1000000) {
      bVar2 = *pbVar10;
      uVar13 = uVar13 << 8;
      pbVar10 = pbVar10 + 1;
      uVar7 = (uint)bVar2 | uVar7 << 8;
    }
    uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar14) {
      *(ushort *)(iVar35 + 2) = uVar1 * -0x1f;
      iVar25 = 2;
    }
    else {
      uVar7 = uVar7 - uVar14;
      *(ushort *)(iVar35 + 2) = uVar1 * -0x1f;
      uVar14 = uVar13 - uVar14;
      iVar25 = 3;
    }
    iVar33 = iVar25 * 2;
    puVar31 = (ushort *)(iVar35 + iVar33);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      iVar33 = iVar25 * 2 + 1;
      uVar13 = uVar14 - uVar13;
    }
    iVar25 = iVar33 * 2;
    puVar31 = (ushort *)(iVar35 + iVar25);
    uVar1 = *puVar31;
    if (uVar13 < 0x1000000) {
      uVar13 = uVar13 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar14) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar14;
      *puVar31 = uVar1 * -0x1f;
      iVar25 = iVar33 * 2 + 1;
      uVar14 = uVar13 - uVar14;
    }
    iVar33 = iVar25 * 2;
    puVar31 = (ushort *)(iVar35 + iVar33);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      iVar33 = iVar25 * 2 + 1;
      uVar13 = uVar14 - uVar13;
    }
    iVar25 = iVar33 * 2;
    puVar31 = (ushort *)(iVar35 + iVar25);
    uVar1 = *puVar31;
    if (uVar13 < 0x1000000) {
      uVar13 = uVar13 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar14) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      *puVar31 = uVar1 * -0x1f;
      uVar7 = uVar7 - uVar14;
      iVar25 = iVar33 * 2 + 1;
      uVar14 = uVar13 - uVar14;
    }
    iVar25 = iVar25 * 2;
    puVar31 = (ushort *)(iVar35 + iVar25);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      uVar13 = uVar14 - uVar13;
      iVar25 = iVar25 + 1;
    }
    uVar15 = iVar25 - 0x40;
    if (uVar15 < 4) {
LAB_ram_02e60f28:
      uVar16 = uVar5;
      if (uVar5 == 0) {
        uVar16 = uVar26;
      }
      if (uVar16 <= uVar15) {
        return 1;
      }
      bVar3 = uVar23 < 0x13;
      uVar23 = 10;
      uVar16 = uVar27;
      uVar14 = uVar15 + 1;
      uVar29 = uVar18;
      uVar27 = uVar19;
      if (bVar3) {
        uVar23 = 7;
      }
      goto LAB_ram_02e60f4a;
    }
    uVar29 = (uVar15 >> 1) - 1;
    uVar14 = uVar15 & 1 | 2;
    if (uVar15 < 0xe) {
      uVar15 = uVar14 << (uVar29 & 0x1f);
      iVar35 = (0x2ef - iVar25) + uVar15;
      iVar25 = 1;
      uVar16 = 1;
      do {
        puVar31 = (ushort *)(uVar17 + iVar35 * 2 + iVar25 * 2);
        uVar1 = *puVar31;
        if (uVar13 < 0x1000000) {
          uVar13 = uVar13 << 8;
          uVar7 = (uint)*pbVar10 | uVar7 << 8;
          pbVar10 = pbVar10 + 1;
        }
        uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
        if (uVar7 < uVar14) {
          *puVar31 = uVar1 * -0x1f;
          iVar25 = iVar25 << 1;
          uVar13 = uVar14;
        }
        else {
          uVar13 = uVar13 - uVar14;
          uVar7 = uVar7 - uVar14;
          *puVar31 = uVar1 * -0x1f;
          iVar25 = iVar25 * 2 + 1;
          uVar15 = uVar15 | uVar16;
        }
        uVar29 = uVar29 - 1;
        uVar16 = uVar16 << 1;
      } while (uVar29 != 0);
      goto LAB_ram_02e60f28;
    }
    iVar35 = (uVar15 >> 1) - 5;
    do {
      if (uVar13 < 0x1000000) {
        uVar13 = uVar13 << 8;
        uVar7 = (uint)*pbVar10 | uVar7 << 8;
        pbVar10 = pbVar10 + 1;
      }
      uVar13 = uVar13 >> 1;
      uVar29 = (int)(uVar7 - uVar13) >> 0x1f;
      iVar35 = iVar35 + -1;
      uVar14 = uVar29 + uVar14 * 2 + 1;
      uVar7 = (uVar29 & uVar13) + (uVar7 - uVar13);
    } while (iVar35 != 0);
    uVar15 = uVar14 * 0x10;
    uVar1 = *(ushort *)(uVar17 + 0x646);
    if (uVar13 < 0x1000000) {
      bVar2 = *pbVar10;
      uVar13 = uVar13 << 8;
      pbVar10 = pbVar10 + 1;
      uVar7 = (uint)bVar2 | uVar7 * 0x100;
    }
    uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar14) {
      *(ushort *)(uVar17 + 0x646) = uVar1 * -0x1f;
      iVar35 = 2;
    }
    else {
      uVar7 = uVar7 - uVar14;
      *(ushort *)(uVar17 + 0x646) = uVar1 * -0x1f;
      uVar15 = uVar15 | 1;
      uVar14 = uVar13 - uVar14;
      iVar35 = 3;
    }
    iVar25 = iVar35 * 2;
    puVar31 = (ushort *)(iVar11 + iVar25);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      iVar25 = iVar35 * 2 + 1;
      uVar15 = uVar15 | 2;
      uVar13 = uVar14 - uVar13;
    }
    iVar35 = iVar25 * 2;
    puVar31 = (ushort *)(iVar11 + iVar35);
    uVar1 = *puVar31;
    if (uVar13 < 0x1000000) {
      uVar13 = uVar13 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar14 = (uVar13 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar14) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar14;
      *puVar31 = uVar1 * -0x1f;
      iVar35 = iVar25 * 2 + 1;
      uVar15 = uVar15 | 4;
      uVar14 = uVar13 - uVar14;
    }
    puVar31 = (ushort *)(iVar11 + iVar35 * 2);
    uVar1 = *puVar31;
    if (uVar14 < 0x1000000) {
      uVar14 = uVar14 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    uVar13 = (uVar14 >> 0xb) * (uint)uVar1;
    if (uVar7 < uVar13) {
      *puVar31 = uVar1 * -0x1f;
    }
    else {
      uVar7 = uVar7 - uVar13;
      *puVar31 = uVar1 * -0x1f;
      uVar15 = uVar15 | 8;
      uVar13 = uVar14 - uVar13;
    }
    if (uVar15 != 0xffffffff) goto LAB_ram_02e60f28;
    uVar24 = uVar24 + 0x112;
    uVar23 = uVar23 - 0xc;
LAB_ram_02e60fbc:
    if (uVar13 < 0x1000000) {
      uVar13 = uVar13 << 8;
      uVar7 = (uint)*pbVar10 | uVar7 << 8;
      pbVar10 = pbVar10 + 1;
    }
    param_1[9] = uVar4;
    param_1[6] = (uint)pbVar10;
    param_1[7] = uVar13;
    param_1[8] = uVar7;
    param_1[0x12] = uVar24;
    param_1[0xb] = uVar26;
    param_1[0xe] = uVar18;
    param_1[0xf] = uVar19;
    param_1[0x10] = uVar27;
    param_1[0x11] = uVar16;
    param_1[0xd] = uVar23;
    if (param_1[3] <= uVar26) {
      param_1[0xc] = param_1[3];
    }
    FUN_ram_02e605de(param_1,param_2);
    if (((param_2 <= param_1[9]) || (param_3 <= (byte *)param_1[6])) || (0x111 < param_1[0x12])) {
      if (0x112 < param_1[0x12]) {
        param_1[0x12] = 0x112;
      }
      return 0;
    }
  } while( true );
}
