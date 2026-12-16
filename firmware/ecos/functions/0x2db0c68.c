// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02da3130、FUN_ram_02d10b6c、FUN_ram_02e6c046、FUN_ram_02e6869e，使用字符串 "[%s] DHT table size is over 0x200... %d "，并访问全局量 LAB_ram_02db0d24，根据条件分支处理。
// 名称：FUN_ram_02db0c68
// 地址：0x2db0c68
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02db0c68(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;

  iVar17 = *(int *)(param_1 + 0x10);
  uVar10 = *(undefined4 *)(iVar17 + 0x2d348);
  iVar16 = *(int *)(iVar17 + 0x2d360);
  iVar7 = FUN_ram_02d8490a(param_1,0x300,0);
  *(int *)(iVar17 + 0x2d348) = iVar7;
  if (iVar7 == 0) {
    FUN_ram_02da3130(1,1,param_1);
    return 1;
  }
  iVar7 = *(int *)(iVar7 + 0x80);
  FUN_ram_02d10b6c(iVar7,0,0x300);
  iVar22 = *(int *)(iVar17 + 0x2d360);
  *(undefined4 *)(iVar7 + 0xc0) = *(undefined4 *)(iVar16 + 0xc);
  *(undefined4 *)(iVar7 + 0xc4) = *(undefined4 *)(iVar16 + 0x10);
  iVar7 = *(int *)(iVar17 + 0x48);
  if (iVar7 == 0) {
    iVar7 = 0x80;
  }
  iVar21 = *(int *)(iVar17 + (iVar7 + -1) * 0x550 + 0x2ae0);
  pbVar20 = *(byte **)(iVar21 + 0xc0);
  *(undefined4 *)(iVar21 + 0xd0) = 0;
  iVar7 = *(int *)(iVar21 + 0xc4);
  bVar9 = true;
  pbVar18 = pbVar20;
  do {
LAB_ram_02db0d24:
    if (pbVar20 + iVar7 <= pbVar20) goto LAB_ram_02db1102;
    uVar15 = 0;
    do {
      pbVar8 = pbVar18;
      pbVar18 = pbVar8 + 1;
      uVar15 = (ushort)*pbVar8 | uVar15 << 8;
    } while (0x3e < (ushort)(uVar15 + 0x40));
    if (bVar9) {
      if (uVar15 == 0xffd8) break;
      goto LAB_ram_02db112c;
    }
    if (uVar15 == 0xffd9) {
      *(undefined1 *)(iVar22 + 0x55) = 1;
      goto LAB_ram_02db112c;
    }
    if (0xffd9 < uVar15) {
      if (uVar15 == 0xffdb) {
        iVar14 = *(int *)(iVar21 + 0xd0);
        iVar23 = iVar21 + iVar14 * 4;
        uVar12 = CONCAT11(pbVar8[1],pbVar8[2]) - 2 & 0xffff;
        *(uint *)(iVar23 + 0xd4) = uVar12;
        *(byte **)(iVar23 + 0xe0) = pbVar8 + (3 - *(int *)(iVar21 + 0xc0));
        pbVar18 = pbVar8 + uVar12 + 3;
        *(int *)(iVar21 + 0xd0) = iVar14 + 1;
        goto LAB_ram_02db10f6;
      }
      if (uVar15 < 0xffdb) {
        bVar3 = pbVar8[1];
        bVar4 = pbVar8[2];
        if (*(char *)(iVar22 + 0x54) != '\0') {
          bVar1 = pbVar8[3];
          *(byte *)(iVar22 + 0x76) = bVar1;
          puVar19 = (undefined1 *)(iVar22 + 0x77);
          pbVar20 = pbVar8 + 4;
          for (uVar12 = 0; uVar12 < bVar1; uVar12 = uVar12 + 1) {
            uVar11 = 0;
            pbVar13 = (byte *)(iVar22 + 0x69);
            while ((uVar11 < *(byte *)(iVar22 + 0x68) &&
                   (bVar2 = *pbVar13, pbVar13 = pbVar13 + 1, *pbVar20 != bVar2))) {
              uVar11 = uVar11 + 1;
            }
            *puVar19 = (char)uVar11;
            puVar19 = puVar19 + 1;
            bVar2 = pbVar20[1];
            *(byte *)(uVar11 + iVar22 + 0x7a) = bVar2 >> 4;
            *(byte *)(uVar11 + iVar22 + 0x7d) = bVar2 & 0xf;
            pbVar20 = pbVar20 + 2;
          }
          pbVar20 = pbVar8 + 4 + (uint)bVar1 * 2;
          *(byte *)(iVar22 + 0x80) = *pbVar20;
          *(byte *)(iVar22 + 0x81) = pbVar20[1];
          bVar1 = pbVar20[2];
          *(byte *)(iVar22 + 0x82) = bVar1 >> 4;
          *(byte *)(iVar22 + 0x83) = bVar1 & 0xf;
          _DAT_ram_9c003698 = *(undefined4 *)(iVar22 + 0x8c);
          _DAT_ram_9c00369c = *(undefined4 *)(iVar22 + 0x84);
          _DAT_ram_9c003680 = _DAT_ram_9c003680 & 0xfff0 | (uint)*(byte *)(iVar22 + 0x88);
          _DAT_ram_9c003684 =
               (*(uint *)(iVar22 + 0x98) & 0xf) << 8 | (*(uint *)(iVar22 + 0x94) & 7) << 0xc |
               0x8000;
          _DAT_ram_9c003688 =
               ((*(uint *)(iVar22 + 0x98) + *(uint *)(iVar22 + 0x94) * 2) - 1 & 0xf) << 8;
          _DAT_ram_9c003690 =
               (uint)*(byte *)(iVar22 + 0x7a) << 0xe | (uint)*(byte *)(iVar22 + 0x7d) << 0xc |
               (*(byte *)(iVar22 + 0x7b) & 3) << 10 | (*(byte *)(iVar22 + 0x7e) & 3) << 8 |
               (uint)(byte)(*(char *)(iVar22 + 0x7c) << 6) | (*(byte *)(iVar22 + 0x7f) & 3) << 4;
          if (*(int *)(iVar22 + 0x60) != 0) {
            _DAT_ram_9c003694 = *(int *)(iVar22 + 0x60);
          }
          if ((*(uint *)(iVar22 + 0x5c) & 0xf) != 0) {
            *(undefined4 *)(iVar22 + 0x58) = 4;
          }
        }
        *(byte **)(iVar21 + 200) = pbVar18 + CONCAT11(bVar3,bVar4);
        goto LAB_ram_02db1102;
      }
      if (uVar15 == 0xffdd) {
        *(uint *)(iVar22 + 0x60) = (uint)CONCAT11(pbVar8[3],pbVar8[4]);
        pbVar18 = pbVar8 + 5;
        goto LAB_ram_02db10f6;
      }
      if (uVar15 != 0xffe0) goto LAB_ram_02db10e4;
      bVar3 = pbVar8[1];
      bVar4 = pbVar8[2];
      iVar14 = FUN_ram_02e6c046(pbVar8 + 3,&DAT_ram_02e9eb64,4);
      if ((iVar14 != 0) && (iVar14 = FUN_ram_02e6c046(pbVar8 + 3,&DAT_ram_02e9eb6c,4), iVar14 != 0))
      goto LAB_ram_02db112c;
      pbVar18 = pbVar18 + CONCAT11(bVar3,bVar4);
      goto LAB_ram_02db10f6;
    }
    if (uVar15 == 0xffc4) {
      uVar12 = CONCAT11(pbVar8[1],pbVar8[2]) - 2 & 0xffff;
      *(uint *)(iVar21 + 0xec) = uVar12;
      pbVar18 = pbVar8 + 3;
      if (uVar12 < 0x200) {
        pbVar13 = (byte *)(iVar21 + 0xf0);
        for (pbVar8 = pbVar18; (uint)((int)pbVar8 - (int)pbVar18) < uVar12; pbVar8 = pbVar8 + 1) {
          *pbVar13 = *pbVar8;
          pbVar13 = pbVar13 + 1;
        }
        goto LAB_ram_02db10ee;
      }
      FUN_ram_02e6869e("[%s] DHT table size is over 0x200... %d\n","do_mj_header",0x146);
      goto LAB_ram_02db10f6;
    }
    if (uVar15 == 0xffd8) break;
    if (uVar15 == 0xffc0) {
      bVar3 = pbVar8[1];
      bVar4 = pbVar8[2];
      if (*(char *)(iVar22 + 0x54) != '\0') {
        if (pbVar8[3] != 8) {
LAB_ram_02db112c:
          if (*(char *)(iVar16 + 0x55) == '\0') {
            FUN_ram_02d84aae(param_1,uVar10);
            *(code **)(iVar17 + 8) = FUN_ram_02db0b60;
            return 0;
          }
LAB_ram_02db1102:
          if (*(char *)(iVar16 + 0x55) != '\0') {
            *(undefined1 *)(iVar16 + 0x55) = 0;
          }
          if (*(char *)(iVar16 + 0x54) != '\0') {
            FUN_ram_02db1eac();
            *(undefined1 *)(iVar16 + 0x54) = 0;
          }
          *(code **)(iVar17 + 8) = FUN_ram_02db114c;
          return 1;
        }
        uVar15 = CONCAT11(pbVar8[4],pbVar8[5]);
        *(ushort *)(iVar22 + 100) = uVar15;
        uVar5 = CONCAT11(pbVar8[6],pbVar8[7]);
        *(ushort *)(iVar22 + 0x66) = uVar5;
        bVar1 = pbVar8[8];
        *(byte *)(iVar22 + 0x68) = bVar1;
        if (bVar1 != 3) goto LAB_ram_02db112c;
        uVar12 = 0;
        iVar14 = 0;
        pbVar13 = (byte *)(iVar22 + 0x69);
        pbVar8 = pbVar8 + 9;
        do {
          *pbVar13 = *pbVar8;
          bVar1 = pbVar8[1];
          pbVar13[3] = bVar1 >> 4;
          pbVar13[6] = bVar1 & 0xf;
          iVar23 = iVar14 * -8;
          iVar14 = iVar14 + 1;
          uVar12 = uVar12 | (uint)bVar1 << (iVar23 + 0x10U & 0x1f);
          pbVar13[9] = pbVar8[2];
          pbVar13 = pbVar13 + 1;
          pbVar8 = pbVar8 + 3;
        } while (iVar14 != 3);
        if ((((uVar12 != 0x111111) && (uVar12 != 0x211111)) && (uVar12 != 0x221212)) &&
           (((uVar12 != 0x121111 && (uVar12 != 0x222121)) && (uVar12 != 0x221111))))
        goto LAB_ram_02db112c;
        uVar12 = (uint)*(byte *)(iVar22 + 0x6f);
        if (uVar12 == 2) {
          iVar14 = (int)(uVar15 + 0xf) >> 4;
        }
        else {
          iVar14 = (int)(uVar15 + 7) >> 3;
        }
        *(int *)(iVar22 + 0x84) = iVar14;
        uVar11 = (uint)*(byte *)(iVar22 + 0x6c);
        if (uVar11 == 2) {
          iVar14 = (int)(uVar5 + 0xf) >> 4;
        }
        else {
          iVar14 = (int)(uVar5 + 7) >> 3;
        }
        *(int *)(iVar22 + 0x8c) = iVar14;
        iVar14 = uVar11 * uVar12;
        *(int *)(iVar22 + 0x98) = iVar14;
        *(uint *)(iVar22 + 0x94) = (uint)*(byte *)(iVar22 + 0x6d) * (uint)*(byte *)(iVar22 + 0x70);
        if (iVar14 == 4) {
          uVar6 = 5;
          if ((uVar11 != 2) && (uVar6 = 2, uVar11 != 1)) {
            uVar6 = 8;
          }
        }
        else if (iVar14 == 2) {
          uVar6 = 4;
          if (uVar11 != 2) {
            uVar6 = 1;
          }
        }
        else {
          uVar6 = 0;
        }
        *(undefined1 *)(iVar22 + 0x88) = uVar6;
        if ((((*(byte *)(iVar22 + 0x6d) == 2) || (*(byte *)(iVar22 + 0x70) == 2)) || (uVar11 == 4))
           || (uVar12 == 4)) {
          *(undefined4 *)(iVar22 + 0x5c) = 0xf;
        }
      }
      pbVar18 = pbVar18 + CONCAT11(bVar3,bVar4);
    }
    else {
LAB_ram_02db10e4:
      uVar12 = (uint)CONCAT11(pbVar8[1],pbVar8[2]);
      if (uVar12 == 0) {
        pbVar18 = pbVar8 + 3;
      }
      else {
LAB_ram_02db10ee:
        pbVar18 = pbVar18 + uVar12;
      }
    }
LAB_ram_02db10f6:
    bVar9 = false;
  } while( true );
  bVar9 = false;
  goto LAB_ram_02db0d24;
}
