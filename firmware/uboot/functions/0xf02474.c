// 功能：处理 ssnand 命令，分派 SPI NAND 状态、特性、器件编号与传输模式等子命令。
// 名称：FUN_00f02474
// 地址：0xf02474
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f02474(uint cmd,uint flag,uint argc,uint argv)

{
  longlong lVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  bool bVar29;
  undefined8 uVar30;
  int local_c0;
  int local_b8;
  int local_b4;
  int local_a0;
  undefined4 auStack_8c [4];
  int local_7c [4];
  undefined4 local_6c;
  uint local_68 [3];
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 local_38;

  uVar15 = *(undefined4 *)(argv + 4);
  if ((int)argc < 2) {
    return -1;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f03398,5);
  if (iVar4 == 0) {
    FUN_00f02304();
    return 0;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f0339c,4);
  if (iVar4 == 0) {
    FUN_00f01eac(DAT_00f033a0);
    return 0;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033a4,7);
  if (iVar4 == 0) {
    if (argc == 2) {
      return -1;
    }
    uVar15 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    if (argc == 3) {
      uVar5 = FUN_00f02040(DAT_00f033a0,uVar15);
      uVar12 = DAT_00f033ac;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
      uVar5 = uVar5 & 0xff;
      FUN_00f02428(uVar15,uVar5);
      uVar12 = DAT_00f033a8;
    }
    FUN_00f19ce4(uVar12,uVar15,uVar5);
    return 0;
  }
  uVar5 = FUN_00f57e6c(uVar15,DAT_00f033b0,2);
  if (uVar5 == 0) {
    local_68[0] = uVar5;
    FUN_00f020f0(DAT_00f033a0,0);
    uVar15 = DAT_00f033b4;
    uVar5 = local_68[0];
LAB_00f028b8:
    FUN_00f19ce4(uVar15,uVar5);
    return 0;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033b8,3);
  if (iVar4 == 0) {
    if (argc == 2) {
      return -1;
    }
    iVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    if (iVar4 == 0) {
      FUN_00f02154();
      return 0;
    }
    puVar13 = (uint *)*DAT_00f033a0;
    *puVar13 = (*(byte *)(DAT_00f033a0 + 0x361) & 7) << 0x10 | DAT_00f033bc;
    puVar13[1] = (*(byte *)((int)DAT_00f033a0 + 0xd85) & 7) << 1;
    puVar13[6] = 0x880000;
    puVar13[7] = DAT_00f033c0;
    puVar2 = DAT_00f033a0;
    puVar13[5] = 0x200000;
    FUN_00f01fe0(puVar2);
    return 0;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033c4,7);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = (uint)*(byte *)(DAT_00f033a0 + 0x362);
      uVar15 = DAT_00f033d0;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      if (3 < uVar5) {
LAB_00f0266c:
        FUN_00f19ce4(DAT_00f033c8,uVar5);
        return -1;
      }
      *(char *)(DAT_00f033a0 + 0x362) = (char)uVar5;
      uVar15 = DAT_00f033cc;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033d4,3);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = (uint)*(byte *)((int)DAT_00f033a0 + 0xd87);
      uVar15 = DAT_00f033dc;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      uVar15 = DAT_00f033d8;
      if ((uVar5 & 0xfffffffd) != 0) goto LAB_00f0266c;
      *(char *)((int)DAT_00f033a0 + 0xd87) = (char)uVar5;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033e0,3);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = (uint)*(byte *)((int)DAT_00f033a0 + 0xd86);
      uVar15 = DAT_00f033e8;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      if (2 < uVar5) goto LAB_00f0266c;
      *(char *)((int)DAT_00f033a0 + 0xd86) = (char)uVar5;
      uVar15 = DAT_00f033e4;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033ec,6);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = (uint)*(byte *)(DAT_00f033a0 + 0x361);
      uVar15 = DAT_00f033f4;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      if (6 < uVar5 - 1) goto LAB_00f0266c;
      *(char *)(DAT_00f033a0 + 0x361) = (char)uVar5;
      uVar15 = DAT_00f033f0;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f033f8,3);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = (uint)*(byte *)((int)DAT_00f033a0 + 0xd85);
      uVar15 = DAT_00f03400;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      if (7 < uVar5) goto LAB_00f0266c;
      *(char *)((int)DAT_00f033a0 + 0xd85) = (char)uVar5;
      uVar15 = DAT_00f033fc;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f03404,2);
  if (iVar4 == 0) {
    if (argc == 2) {
      uVar5 = FUN_00f01f8c(DAT_00f033a0);
      uVar15 = DAT_00f0340c;
    }
    else {
      uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
      FUN_00f01f30(DAT_00f033a0,uVar5);
      uVar15 = DAT_00f03408;
    }
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f03410,6);
  puVar2 = DAT_00f033a0;
  if (iVar4 == 0) {
    if (argc == 3) {
      iVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      *(bool *)(puVar2 + 0x363) = iVar4 != 0;
    }
    uVar5 = (uint)*(byte *)(puVar2 + 0x363);
    uVar15 = DAT_00f03414;
    goto LAB_00f028b8;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f03418,5);
  if (iVar4 == 0) {
    auStack_8c[0] = *DAT_00f0341c;
    auStack_8c[1] = DAT_00f0341c[1];
    auStack_8c[2] = DAT_00f0341c[2];
    auStack_8c[3] = DAT_00f0341c[3];
    local_7c[0] = DAT_00f0341c[4];
    local_7c[1] = DAT_00f0341c[5];
    local_7c[2] = DAT_00f0341c[6];
    local_7c[3] = DAT_00f0341c[7];
    local_6c = DAT_00f0341c[8];
    uVar17 = DAT_00f033a0[2];
    uVar16 = *(uint *)(uVar17 + 0x10);
    iVar18 = *(int *)(uVar17 + 0x90);
    uVar5 = uVar16 * 10;
    iVar4 = FUN_00f1b030(0x40,uVar16 * 0xb + 0x28);
    if (iVar4 != 0) {
      iVar19 = iVar4 + uVar16;
      piVar21 = (int *)(iVar19 + uVar5);
      FUN_00f01d74(iVar4,uVar16);
      uVar30 = FUN_00f59d50(*(undefined4 *)(uVar17 + 8),*(undefined4 *)(uVar17 + 0xc),
                            *(undefined4 *)(uVar17 + 0x10),0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar26 = (int)uVar30 - 4;
      uVar9 = -uVar16;
      uVar20 = (uint)((ulonglong)uVar16 * (ulonglong)uVar26);
      iVar22 = uVar16 * ((int)uVar26 >> 0x1f) + (int)((ulonglong)uVar16 * (ulonglong)uVar26 >> 0x20)
      ;
      do {
        uVar26 = uVar26 - 1;
        uVar30 = FUN_00f37924(uVar17,uVar15,uVar20,iVar22);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
        bVar29 = CARRY4(uVar20,uVar9);
        uVar20 = uVar20 + uVar9;
        iVar22 = iVar22 + -(uint)(uVar16 != 0) + (uint)bVar29;
      } while ((int)uVar30 != 0);
      iVar22 = 9;
      do {
        uVar15 = 0;
        uVar20 = (uint)((ulonglong)uVar16 * (ulonglong)uVar26);
        iVar23 = uVar16 * ((int)uVar26 >> 0x1f) +
                 (int)((ulonglong)uVar16 * (ulonglong)uVar26 >> 0x20);
        do {
          uVar27 = uVar26;
          uVar30 = FUN_00f37924(uVar17,uVar15,uVar20,iVar23);
          uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
          bVar29 = CARRY4(uVar20,uVar9);
          uVar20 = uVar20 + uVar9;
          iVar23 = iVar23 + -(uint)(uVar16 != 0) + (uint)bVar29;
          uVar26 = uVar27 - 1;
        } while ((int)uVar30 != 0);
        piVar21[iVar22] = uVar16 * uVar27;
        bVar29 = iVar22 != 0;
        iVar22 = iVar22 + -1;
      } while (bVar29);
      FUN_00f19ce4(DAT_00f03478,*(undefined1 *)(DAT_00f033a0 + 0x361),
                   auStack_8c[*(byte *)(DAT_00f033a0 + 0x362)],
                   local_7c[*(byte *)((int)DAT_00f033a0 + 0xd86)],
                   local_7c[*(byte *)((int)DAT_00f033a0 + 0xd87)]);
      FUN_00f19ce4(DAT_00f0347c);
      uVar15 = FUN_00f005d0(0);
      piVar24 = piVar21 + 10;
      piVar3 = piVar21;
      do {
        piVar28 = piVar3;
        if (piVar28 == piVar24) {
          iVar22 = FUN_00f005d0(uVar15);
          if (iVar22 != 0) {
            uVar15 = FUN_00f58e68(iVar22 * 100,10);
            iVar23 = DAT_00f03430 * (uVar5 >> 10);
            uVar9 = FUN_00f58e68(iVar23,iVar22);
            uVar12 = FUN_00f58e68(uVar15,100);
            FUN_00f59054(uVar15,100);
            uVar15 = extraout_r1_02;
            uVar10 = FUN_00f58e68(uVar9 >> 10,100);
            FUN_00f59054(uVar9 >> 10,100);
            FUN_00f19ce4(DAT_00f03498,uVar5,iVar22,uVar12,uVar15,uVar10,extraout_r1_03);
            FUN_00f19ce4(DAT_00f03488);
            uVar15 = FUN_00f005d0(0);
            piVar3 = piVar21;
            goto LAB_00f03340;
          }
          uVar12 = 0x88d;
          uVar15 = DAT_00f03484;
          goto LAB_00f036e0;
        }
        local_68[2] = *piVar28;
        uStack_5c = 0;
        uStack_54 = 0;
        local_38 = 0;
        local_68[0] = uVar17;
        local_58 = uVar16;
        iVar8 = FUN_00f3770c(uVar17,local_68);
        piVar3 = piVar28 + 1;
      } while (iVar8 == 0);
      uVar12 = 0x889;
      uVar15 = DAT_00f03480;
      goto LAB_00f03390;
    }
    FUN_00f19ce4(DAT_00f03420,DAT_00f034a4,0x86e);
    goto LAB_00f0294c;
  }
  iVar4 = FUN_00f57e6c(uVar15,DAT_00f03428,6);
  puVar2 = DAT_00f033a0;
  if (iVar4 == 0) {
    if ((argc == 2) || (iVar4 = FUN_00f58c80(*(undefined4 *)(argv + 8),0,10), iVar4 == -1)) {
      iVar18 = puVar2[2];
      iVar19 = *(int *)(iVar18 + 0x10);
      lVar1 = (ulonglong)(uint)puVar2[0x35c] * (ulonglong)(uint)puVar2[0x22];
      iVar4 = FUN_00f59d50((int)lVar1,puVar2[0x23] * puVar2[0x35c] + (int)((ulonglong)lVar1 >> 0x20)
                           ,iVar19,0);
      uVar5 = iVar4 - 4;
      iVar6 = FUN_00f1a4a8((iVar19 + uVar5 * 2) * 2);
      if (iVar6 != 0) {
        iVar4 = iVar6 + iVar19;
        FUN_00f01d74(iVar6,*(undefined4 *)(iVar18 + 0x10));
        iVar22 = iVar4 + iVar19;
        local_c0 = 0;
        do {
          iVar8 = 0;
          FUN_00f57fa0(iVar22,0,uVar5);
          iVar11 = *(int *)(iVar18 + 0x90);
          iVar23 = 0;
          for (uVar16 = 0; uVar16 < uVar5; uVar16 = uVar16 + 1) {
            FUN_00f57fa0(local_68,0,0x28);
            local_68[0] = *(uint *)(iVar18 + 0x10);
            iVar14 = local_68[0] * uVar16;
            uStack_5c = 0;
            local_58 = 1;
            local_68[1] = 0;
            local_68[2] = iVar14;
            uVar30 = FUN_00f396ec(iVar18,local_68);
            if ((int)uVar30 == 0) {
              local_7c[0] = *(int *)(iVar18 + 0x10);
              uVar30 = FUN_00f3784c(iVar18,(int)((ulonglong)uVar30 >> 0x20),iVar14,0,local_7c[0],
                                    local_7c,iVar6);
              if (((((int)uVar30 != 0) || (local_7c[0] != *(int *)(iVar18 + 0x10))) ||
                  (iVar14 = FUN_00f377a0(iVar18,(int)((ulonglong)uVar30 >> 0x20),iVar14,0,
                                         local_7c[0],local_7c,iVar4), iVar14 != 0)) ||
                 ((local_7c[0] != *(int *)(iVar18 + 0x10) ||
                  (iVar14 = FUN_00f58054(iVar6,iVar4,iVar19), iVar14 < 0)))) goto LAB_00f02a60;
              *(undefined1 *)(iVar22 + uVar16) = 1;
              iVar14 = FUN_00f58e68(uVar16 * 100,uVar5);
              if (iVar23 != iVar14) {
                FUN_00f19ce4(DAT_00f03434,iVar14);
              }
            }
            else {
LAB_00f02a60:
              iVar8 = iVar8 + 1;
              *(undefined1 *)(iVar22 + uVar16) = 0xff;
              iVar14 = iVar23;
            }
            iVar23 = iVar14;
          }
          FUN_00f19ce4(DAT_00f0342c,local_c0,iVar8,*(int *)(iVar18 + 0x90) - iVar11);
          if (iVar8 != 0) {
            FUN_00f19ce4(DAT_00f03438);
            for (uVar16 = 0; uVar16 < uVar5; uVar16 = uVar16 + 1) {
              if (*(char *)(iVar22 + uVar16) == -1) {
                FUN_00f19ce4(DAT_00f0343c,*(int *)(iVar18 + 0x10) * uVar16);
              }
            }
          }
          local_c0 = local_c0 + 1;
        } while (local_c0 != DAT_00f03430);
        goto LAB_00f03000;
      }
    }
    else {
      iVar19 = puVar2[2];
      iVar22 = *(int *)(iVar19 + 0x10);
      iVar23 = *(int *)(iVar19 + 0x14);
      iVar18 = FUN_00f58e68(iVar22,iVar23);
      iVar6 = FUN_00f1a4a8(iVar22 << 1);
      iVar4 = iVar22 * iVar4;
      if (iVar6 != 0) {
        FUN_00f01d74(iVar6,*(undefined4 *)(iVar19 + 0x10));
        local_b8 = 0;
        while( true ) {
          iVar8 = *(int *)(iVar19 + 0x90);
          FUN_00f57fa0(local_68,0,0x28);
          local_58 = 1;
          local_68[0] = *(uint *)(iVar19 + 0x10);
          uStack_5c = 0;
          local_68[1] = 0;
          local_68[2] = iVar4;
          uVar30 = FUN_00f396ec(iVar19,local_68);
          if ((int)uVar30 != 0) break;
          local_7c[0] = *(int *)(iVar19 + 0x10);
          uVar30 = FUN_00f3784c(iVar19,(int)((ulonglong)uVar30 >> 0x20),iVar4,0,local_7c[0],local_7c
                                ,iVar6);
          uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
          if (((int)uVar30 != 0) || (local_7c[0] != *(int *)(iVar19 + 0x10))) {
            uVar15 = DAT_00f03444;
            goto LAB_00f02cbc;
          }
          iVar11 = iVar8;
          iVar14 = iVar4;
          for (local_a0 = 0; local_a0 != iVar18; local_a0 = local_a0 + 1) {
            iVar25 = ((iVar6 + iVar22) - iVar4) + iVar14;
            local_7c[0] = iVar23;
            iVar7 = FUN_00f377a0(iVar19,uVar15,iVar14,0,iVar23,local_7c,iVar25);
            if (iVar11 != *(int *)(iVar19 + 0x90)) {
              if (iVar11 == iVar8) {
                FUN_00f19ce4(DAT_00f0344c);
              }
              FUN_00f19ce4(DAT_00f03450,iVar14,*(int *)(iVar19 + 0x90) - iVar11);
              iVar11 = *(int *)(iVar19 + 0x90);
            }
            if ((iVar7 != 0) || (local_7c[0] != *(int *)(iVar19 + 0x14))) {
LAB_00f02d7c:
              FUN_00f19ce4(DAT_00f03454,iVar14);
              break;
            }
            uVar30 = FUN_00f58054((iVar6 - iVar4) + iVar14,iVar25,iVar23);
            uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
            if ((int)uVar30 != 0) goto LAB_00f02d7c;
            iVar14 = iVar14 + iVar23;
          }
          FUN_00f19ce4(DAT_00f03458,local_b8,iVar11 - iVar8);
          local_b8 = local_b8 + 1;
        }
        uVar15 = DAT_00f03440;
LAB_00f02cbc:
        FUN_00f19ce4(uVar15,iVar4);
        FUN_00f19ce4(DAT_00f03448,local_b8);
LAB_00f03000:
        FUN_00f1a278(iVar6);
        return 0;
      }
    }
  }
  else {
    iVar4 = FUN_00f57e6c(uVar15,DAT_00f0345c,7);
    if (iVar4 != 0) {
      iVar18 = FUN_00f57e6c(uVar15,DAT_00f03468,7);
      iVar4 = DAT_00f03470;
      if (iVar18 != 0) {
        return -1;
      }
      FUN_00f19ce4(DAT_00f0346c);
      for (; *(int *)(iVar4 + -0x24) != 0; iVar4 = iVar4 + 0x24) {
        uVar5 = *(uint *)(iVar4 + -0x20);
        if (*(uint *)(iVar4 + -0xc) != 0) {
          uVar5 = *(uint *)(iVar4 + -0xc) >> 0x18 | uVar5 << 8;
        }
        FUN_00f19ce4(DAT_00f03474,uVar5);
      }
      return 0;
    }
    iVar4 = DAT_00f033a0[2];
    iVar18 = *(int *)(iVar4 + 0x10);
    lVar1 = (ulonglong)(uint)DAT_00f033a0[0x35c] * (ulonglong)(uint)DAT_00f033a0[0x22];
    uVar5 = FUN_00f59d50((int)lVar1,
                         DAT_00f033a0[0x23] * DAT_00f033a0[0x35c] + (int)((ulonglong)lVar1 >> 0x20),
                         iVar18,0);
    iVar6 = FUN_00f1a4a8((iVar18 + uVar5 * 2) * 2);
    if (iVar6 != 0) {
      iVar8 = iVar6 + iVar18;
      iVar23 = iVar8 + iVar18;
      FUN_00f01d74(iVar6,*(undefined4 *)(iVar4 + 0x10));
      FUN_00f57fa0(iVar23,0,uVar5);
      iVar19 = 0;
      local_a0 = 0;
      iVar22 = extraout_r1;
      for (uVar16 = 0; uVar16 < uVar5; uVar16 = uVar16 + 1) {
        iVar22 = FUN_00f37924(iVar4,iVar22,*(int *)(iVar4 + 0x10) * uVar16,0);
        if (iVar22 == 0) {
          FUN_00f57fa0(local_68,0,0x28);
          local_68[0] = *(uint *)(iVar4 + 0x10);
          iVar11 = local_68[0] * uVar16;
          uStack_5c = 0;
          local_58 = 1;
          local_68[1] = 0;
          local_68[2] = iVar11;
          uVar30 = FUN_00f396ec(iVar4,local_68);
          iVar22 = (int)((ulonglong)uVar30 >> 0x20);
          if ((int)uVar30 != 0) goto LAB_00f02f74;
          local_7c[0] = *(int *)(iVar4 + 0x10);
          uVar30 = FUN_00f3784c(iVar4,iVar22,iVar11,0,local_7c[0],local_7c,iVar6);
          iVar22 = (int)((ulonglong)uVar30 >> 0x20);
          if (((int)uVar30 != 0) || (local_7c[0] != *(int *)(iVar4 + 0x10))) goto LAB_00f02f74;
          uVar30 = FUN_00f377a0(iVar4,iVar22,iVar11,0,local_7c[0],local_7c,iVar8);
          iVar22 = (int)((ulonglong)uVar30 >> 0x20);
          if (((int)uVar30 != 0) || (local_7c[0] != *(int *)(iVar4 + 0x10))) goto LAB_00f02f74;
          uVar30 = FUN_00f58054(iVar6,iVar8,iVar18);
          iVar22 = (int)((ulonglong)uVar30 >> 0x20);
          if ((int)uVar30 < 0) goto LAB_00f02f74;
          *(undefined1 *)(iVar23 + uVar16) = 1;
          uVar30 = FUN_00f58e68(uVar16 * 100,uVar5);
          iVar22 = (int)((ulonglong)uVar30 >> 0x20);
          iVar11 = (int)uVar30;
          if (local_a0 != iVar11) {
            FUN_00f19ce4(DAT_00f03434,iVar11);
            iVar22 = extraout_r1_00;
            local_a0 = iVar11;
          }
        }
        else {
LAB_00f02f74:
          iVar19 = iVar19 + 1;
          *(undefined1 *)(iVar23 + uVar16) = 0xff;
        }
      }
      if (iVar19 != 0) {
        FUN_00f19ce4(DAT_00f03438);
        for (uVar16 = 0; uVar16 < uVar5; uVar16 = uVar16 + 1) {
          if (*(char *)(iVar23 + uVar16) == -1) {
            iVar19 = *(int *)(iVar4 + 0x10) * uVar16;
            FUN_00f19ce4(DAT_00f0343c,iVar19);
            iVar18 = FUN_00f37a48(iVar4,extraout_r1_01,iVar19,0);
            if (iVar18 != 0) {
              FUN_00f19ce4(DAT_00f03464,iVar19);
            }
          }
        }
      }
      goto LAB_00f03000;
    }
  }
  uVar15 = DAT_00f03460;
  goto LAB_00f02e64;
  while( true ) {
    local_68[0] = uVar16;
    iVar8 = FUN_00f3784c(uVar17,uVar15,*piVar28,0,uVar16,local_68,iVar4);
    piVar3 = piVar28 + 1;
    if (iVar8 != 0) break;
LAB_00f03340:
    piVar28 = piVar3;
    if (piVar28 == piVar24) {
      iVar22 = FUN_00f005d0(uVar15);
      uVar15 = FUN_00f58e68(iVar22 * 100,10);
      uVar9 = FUN_00f58e68(iVar23,iVar22);
      uVar12 = FUN_00f58e68(uVar15,100);
      FUN_00f59054(uVar15,100);
      uVar15 = extraout_r1_04;
      uVar10 = FUN_00f58e68(uVar9 >> 10,100);
      FUN_00f59054(uVar9 >> 10,100);
      FUN_00f19ce4(DAT_00f03498,uVar5,iVar22,uVar12,uVar15,uVar10,extraout_r1_05);
      FUN_00f19ce4(DAT_00f03490);
      FUN_00f57fa0(iVar19,0,uVar5);
      uVar15 = FUN_00f005d0(0);
      piVar3 = piVar21;
      iVar22 = iVar19;
      goto LAB_00f03564;
    }
  }
  uVar12 = 0x89f;
  uVar15 = DAT_00f0348c;
LAB_00f03390:
  iVar18 = *piVar28;
  goto LAB_00f035c0;
LAB_00f035dc:
  if (iVar8 == 10) goto LAB_00f03608;
  iVar11 = FUN_00f58054(iVar4,iVar19,uVar16);
  if (iVar11 != 0) {
    FUN_00f19ce4(DAT_00f034a8,DAT_00f034a4,0x8bb,piVar21[iVar8]);
    goto LAB_00f036e4;
  }
  iVar8 = iVar8 + 1;
  iVar19 = iVar19 + uVar16;
  goto LAB_00f035dc;
LAB_00f03608:
  uVar15 = FUN_00f58e68(iVar22 * 100,10);
  uVar16 = FUN_00f58e68(iVar23,iVar22);
  uVar12 = FUN_00f58e68(uVar15,100);
  FUN_00f59054(uVar15,100);
  uVar15 = extraout_r1_06;
  uVar10 = FUN_00f58e68(uVar16 >> 10,100);
  FUN_00f59054(uVar16 >> 10,100);
  FUN_00f19ce4(DAT_00f03498,uVar5,iVar22,uVar12,uVar15,uVar10,extraout_r1_07);
  if ((*(int *)(uVar17 + 0x90) == iVar18) ||
     (uVar5 = *(int *)(uVar17 + 0x90) - iVar18, FUN_00f19ce4(DAT_00f0349c,uVar5), uVar5 < 5)) {
    iVar8 = 0;
  }
  else {
    uVar12 = 0x8cb;
    uVar15 = DAT_00f034a0;
LAB_00f036e0:
    FUN_00f19ce4(uVar15,DAT_00f034a4,uVar12);
LAB_00f036e4:
    iVar8 = -1;
  }
  goto LAB_00f036e8;
  while( true ) {
    local_68[0] = uVar16;
    iVar8 = FUN_00f377a0(uVar17,local_68,*piVar28,0,uVar16,local_68,iVar22);
    iVar22 = iVar22 + uVar16;
    piVar3 = piVar28 + 1;
    if (iVar8 != 0) break;
LAB_00f03564:
    piVar28 = piVar3;
    if (piVar28 == piVar24) {
      iVar8 = 0;
      iVar22 = FUN_00f005d0(uVar15);
      goto LAB_00f035dc;
    }
  }
  uVar12 = 0x8b4;
  iVar18 = *piVar28;
  uVar15 = DAT_00f03494;
LAB_00f035c0:
  FUN_00f19ce4(uVar15,DAT_00f034a4,uVar12,iVar18);
LAB_00f036e8:
  FUN_00f1a278(iVar4);
  if (iVar8 < 0) {
LAB_00f0294c:
    uVar15 = DAT_00f03424;
LAB_00f02e64:
    FUN_00f19ce4(uVar15);
  }
  return 0;
}
