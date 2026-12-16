// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid literal/length code"，并访问全局量 LAB_ram_02e73a1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e739aa
// 地址：0x2e739aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e739aa(int *param_1,int param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;

  puVar27 = (undefined4 *)param_1[7];
  iVar8 = param_1[4];
  uVar10 = puVar27[0x16];
  puVar6 = (undefined1 *)(param_1[3] + -1);
  uVar21 = puVar27[0x15];
  uVar22 = puVar27[0xc];
  puVar25 = (undefined1 *)puVar27[0xd];
  iVar29 = puVar27[10];
  uVar4 = puVar27[0xb];
  uVar15 = *param_1 - 1;
  uVar28 = param_1[1] + -5 + uVar15;
  uVar5 = puVar27[0xe];
  uVar9 = puVar27[0xf];
  iVar30 = puVar27[0x13];
  iVar31 = puVar27[0x14];
  puVar24 = puVar25 + -1;
  puVar7 = puVar6;
LAB_ram_02e73a1c:
  if (uVar9 < 0xf) {
    uVar5 = uVar5 + ((uint)*(byte *)(uVar15 + 2) << (uVar9 + 8 & 0x1f)) +
                    ((uint)*(byte *)(uVar15 + 1) << (uVar9 & 0x1f));
    uVar9 = uVar9 + 0x10;
    uVar15 = uVar15 + 2;
  }
  uVar11 = uVar5 & (1 << (uVar21 & 0x1f)) - 1U;
  while( true ) {
    pbVar12 = (byte *)(iVar30 + uVar11 * 4);
    bVar3 = *pbVar12;
    uVar19 = (uint)bVar3;
    uVar11 = (uint)*(ushort *)(pbVar12 + 2);
    uVar5 = uVar5 >> (pbVar12[1] & 0x1f);
    uVar9 = uVar9 - pbVar12[1];
    if (uVar19 == 0) break;
    if ((bVar3 & 0x10) != 0) {
      if ((bVar3 & 0xf) != 0) {
        if (uVar9 < (uVar19 & 0xf)) {
          pbVar12 = (byte *)(uVar15 + 1);
          uVar15 = uVar15 + 1;
          uVar5 = uVar5 + ((uint)*pbVar12 << (uVar9 & 0x1f));
          uVar9 = uVar9 + 8;
        }
        uVar11 = ((1 << (uVar19 & 0xf)) - 1U & uVar5) + uVar11;
        uVar5 = uVar5 >> (uVar19 & 0xf);
        uVar9 = uVar9 - (uVar19 & 0xf);
      }
      if (uVar9 < 0xf) {
        uVar5 = uVar5 + ((uint)*(byte *)(uVar15 + 2) << (uVar9 + 8 & 0x1f)) +
                        ((uint)*(byte *)(uVar15 + 1) << (uVar9 & 0x1f));
        uVar9 = uVar9 + 0x10;
        uVar15 = uVar15 + 2;
      }
      uVar19 = uVar5 & (1 << (uVar10 & 0x1f)) - 1U;
      goto LAB_ram_02e73aa8;
    }
    if ((bVar3 & 0x40) != 0) {
      if ((bVar3 & 0x20) != 0) {
        uVar14 = 0xb;
        goto LAB_ram_02e73c5e;
      }
      pcVar13 = "invalid literal/length code";
      goto LAB_ram_02e73c5a;
    }
    uVar11 = ((1 << (uVar19 & 0x1f)) - 1U & uVar5) + uVar11;
  }
  puVar7[1] = (char)*(ushort *)(pbVar12 + 2);
  goto LAB_ram_02e73bf0;
LAB_ram_02e73aa8:
  pbVar12 = (byte *)(iVar31 + uVar19 * 4);
  bVar3 = *pbVar12;
  uVar19 = (uint)bVar3;
  uVar5 = uVar5 >> (pbVar12[1] & 0x1f);
  uVar9 = uVar9 - pbVar12[1];
  if ((bVar3 & 0x10) != 0) goto code_r0x02e73ac6;
  if ((bVar3 & 0x40) != 0) {
    pcVar13 = "invalid distance code";
    goto LAB_ram_02e73c5a;
  }
  uVar19 = ((1 << (uVar19 & 0x1f)) - 1U & uVar5) + (uint)*(ushort *)(pbVar12 + 2);
  goto LAB_ram_02e73aa8;
code_r0x02e73ac6:
  uVar20 = uVar19 & 0xf;
  uVar16 = uVar9;
  if (uVar9 < uVar20) {
    uVar16 = uVar9 + 8;
    uVar5 = uVar5 + ((uint)*(byte *)(uVar15 + 1) << (uVar9 & 0x1f));
    if (uVar16 < uVar20) {
      pbVar1 = (byte *)(uVar15 + 2);
      uVar15 = uVar15 + 2;
      uVar5 = uVar5 + ((uint)*pbVar1 << (uVar16 & 0x1f));
      uVar16 = uVar9 + 0x10;
    }
    else {
      uVar15 = uVar15 + 1;
    }
  }
  uVar26 = ((1 << (uVar19 & 0xf)) - 1U & uVar5) + (uint)*(ushort *)(pbVar12 + 2);
  uVar5 = uVar5 >> (uVar19 & 0xf);
  uVar9 = uVar16 - uVar20;
  if (uVar26 <= (uint)((int)puVar7 - (int)(puVar6 + (iVar8 - param_2)))) {
    iVar18 = (int)puVar7 - uVar26;
    while( true ) {
      uVar11 = uVar11 - 3;
      puVar7[1] = *(undefined1 *)(iVar18 + 1);
      puVar7[2] = *(undefined1 *)(iVar18 + 2);
      puVar23 = puVar7 + 3;
      puVar7[3] = *(undefined1 *)(iVar18 + 3);
      if (uVar11 < 3) break;
      puVar7 = puVar23;
      iVar18 = iVar18 + 3;
    }
    if (uVar11 != 0) {
      puVar7[4] = *(undefined1 *)(iVar18 + 4);
      if (uVar11 == 2) {
        puVar23 = puVar7 + 5;
        puVar7[5] = *(undefined1 *)(iVar18 + 5);
      }
      else {
        puVar23 = puVar7 + 4;
      }
    }
    goto LAB_ram_02e73c8a;
  }
  uVar19 = uVar26 - ((int)puVar7 - (int)(puVar6 + (iVar8 - param_2)));
  if ((uVar4 < uVar19) && (puVar27[0x6f0] != 0)) {
    pcVar13 = "invalid distance too far back";
LAB_ram_02e73c5a:
    param_1[6] = (int)pcVar13;
    uVar14 = 0x1d;
LAB_ram_02e73c5e:
    *puVar27 = uVar14;
LAB_ram_02e73c94:
    iVar29 = uVar15 - (uVar9 >> 3);
    uVar9 = uVar9 + (uVar9 >> 3) * -8;
    *param_1 = iVar29 + 1;
    param_1[3] = (int)(puVar7 + 1);
    param_1[1] = (uVar28 - iVar29) + 5;
    param_1[4] = (int)(puVar6 + iVar8 + -0x101 + (0x101 - (int)puVar7));
    puVar27[0xe] = uVar5 & (1 << (uVar9 & 0x1f)) - 1U;
    puVar27[0xf] = uVar9;
    return;
  }
  if (uVar22 == 0) {
    puVar17 = puVar24 + (iVar29 - uVar19);
    if (uVar19 < uVar11) {
      uVar16 = uVar19;
      puVar23 = puVar7;
      do {
        puVar17 = puVar17 + 1;
        puVar23 = puVar23 + 1;
        uVar16 = uVar16 - 1;
        *puVar23 = *puVar17;
      } while (uVar16 != 0);
LAB_ram_02e73bbe:
      uVar11 = uVar11 - uVar19;
      puVar7 = puVar7 + uVar19;
LAB_ram_02e73bc0:
      puVar17 = puVar7 + -uVar26;
    }
  }
  else if (uVar22 < uVar19) {
    uVar16 = uVar19 - uVar22;
    puVar17 = puVar24 + ((uVar22 + iVar29) - uVar19);
    if (uVar16 < uVar11) {
      uVar11 = uVar11 - uVar16;
      uVar19 = uVar16;
      puVar23 = puVar7;
      do {
        puVar23 = puVar23 + 1;
        puVar17 = puVar17 + 1;
        uVar19 = uVar19 - 1;
        *puVar23 = *puVar17;
      } while (uVar19 != 0);
      puVar7 = puVar7 + uVar16;
      puVar17 = puVar24;
      if (uVar22 < uVar11) {
        uVar11 = uVar11 - uVar22;
        puVar17 = puVar25;
        puVar23 = puVar7;
        do {
          puVar23 = puVar23 + 1;
          uVar2 = *puVar17;
          puVar17 = puVar17 + 1;
          *puVar23 = uVar2;
        } while (puVar17 != puVar25 + uVar22);
        puVar7 = puVar7 + uVar22;
        goto LAB_ram_02e73bc0;
      }
    }
    else {
    }
  }
  else {
    puVar17 = puVar24 + (uVar22 - uVar19);
    if (uVar19 < uVar11) {
      uVar16 = uVar19;
      puVar23 = puVar7;
      do {
        puVar17 = puVar17 + 1;
        puVar23 = puVar23 + 1;
        uVar16 = uVar16 - 1;
        *puVar23 = *puVar17;
      } while (uVar16 != 0);
      goto LAB_ram_02e73bbe;
    }
  }
  for (; 2 < uVar11; uVar11 = uVar11 - 3) {
    puVar7[1] = puVar17[1];
    puVar7[2] = puVar17[2];
    puVar7[3] = puVar17[3];
    puVar7 = puVar7 + 3;
    puVar17 = puVar17 + 3;
  }
  puVar23 = puVar7;
  if (uVar11 != 0) {
    puVar7[1] = puVar17[1];
    if (uVar11 == 2) {
      puVar23 = puVar7 + 2;
      puVar7[2] = puVar17[2];
    }
    else {
LAB_ram_02e73bf0:
      puVar23 = puVar7 + 1;
    }
  }
LAB_ram_02e73c8a:
  puVar7 = puVar23;
  if ((uVar28 <= uVar15) || (puVar6 + iVar8 + -0x101 <= puVar23)) goto LAB_ram_02e73c94;
  goto LAB_ram_02e73a1c;
}
