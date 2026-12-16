// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、yaffs_guts_initialise、FUN_00f4fe74、function、FUN_00f57fa0，使用字符串 "yaffs: yaffs: yaffs_guts_initialise() "，并访问全局量 LAB_00f4efb8，根据条件分支处理。
// 名称：FUN_00f4ef60
// 地址：0xf4ef60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4ef60(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  bool bVar19;

  iVar2 = param_1;
  if ((_DAT_00f999e0 & 0x100) != 0) {
    FUN_00f19ce4("yaffs: yaffs: yaffs_guts_initialise()\n");
  }
  if (param_1 == 0) {
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "yaffs: yaffs: Need a device\n";
LAB_00f4efb8:
    FUN_00f19ce4(pcVar1);
    return 0;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "yaffs: device already mounted\n";
    goto LAB_00f4efb8;
  }
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd4c) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0xd0) = 1;
    *(undefined4 *)(param_1 + 0xd8) = 1;
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xc);
  }
  iVar9 = *(int *)(param_1 + 4);
  iVar18 = *(int *)(param_1 + 0x30);
  if (iVar9 == 0) {
    if (iVar18 != 0) {
      if (*(uint *)(param_1 + 8) < 0x400) goto LAB_00f4f088;
      goto LAB_00f4f02c;
    }
LAB_00f4f034:
    if ((*(uint *)(param_1 + 8) < 0x200) || (iVar9 != 0)) goto LAB_00f4f088;
  }
  else {
LAB_00f4f02c:
    if (iVar18 == 0) goto LAB_00f4f034;
  }
  if (((*(int *)(param_1 + 0xc) < 2) ||
      (((*(int *)(param_1 + 0x1c) < 2 || (*(int *)(param_1 + 0xd0) < 1)) ||
       (*(int *)(param_1 + 0xd4) < 1)))) ||
     (*(int *)(param_1 + 0xd4) <= *(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0x1c) + 2)) {
LAB_00f4f088:
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "2";
    if (iVar18 == 0) {
      pcVar1 = "";
    }
    FUN_00f19ce4("yaffs: NAND geometry problems: chunk size %d, type is yaffs%s, inband_tags %d \n",
                 *(undefined4 *)(param_1 + 8),pcVar1,iVar9,iVar2,param_2);
    return 0;
  }
  iVar2 = FUN_00f4fe74(param_1);
  if (iVar2 != 1) {
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "yaffs: InitialiseNAND failed\n";
    goto LAB_00f4f1ac;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = iVar2 + -0x10;
  }
  *(int *)(param_1 + 0xa4) = iVar2;
  if (((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x50) == 0)) ||
     ((((*(int *)(param_1 + 0x58) == 0 ||
        ((*(int *)(param_1 + 0x5c) == 0 || (*(int *)(param_1 + 0x44) != 0)))) ||
       ((*(int *)(param_1 + 0x48) != 0 ||
        ((*(int *)(param_1 + 0x60) == 0 || (*(int *)(param_1 + 100) == 0)))))) &&
      ((*(int *)(param_1 + 0x30) != 0 ||
       (((((*(int *)(param_1 + 0x58) != 0 || (*(int *)(param_1 + 0x5c) != 0)) ||
          (*(int *)(param_1 + 0x44) == 0)) ||
         ((*(int *)(param_1 + 0x48) == 0 || (*(int *)(param_1 + 0x60) != 0)))) ||
        (*(int *)(param_1 + 100) != 0)))))))) {
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "yaffs: device function(s) missing or wrong\n";
    goto LAB_00f4f1ac;
  }
  *(undefined4 *)(param_1 + 0xc4) = 1;
  uVar10 = *(uint *)(param_1 + 0xa4);
  if (uVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    for (uVar11 = uVar10; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1) {
      uVar6 = uVar6 + 1;
    }
  }
  *(uint *)(param_1 + 0xbc) = uVar10 >> (uVar6 & 0xff);
  *(uint *)(param_1 + 0xb8) = uVar6;
  uVar11 = 0;
  *(int *)(param_1 + 0xc0) = ~(-1 << (uVar6 & 0xff));
  iVar2 = 0;
  for (uVar10 = (*(int *)(param_1 + 0xd4) + 1) * *(int *)(param_1 + 0xc); 1 < uVar10;
      uVar10 = uVar10 >> 1) {
    uVar11 = uVar11 + 1;
    if ((uVar10 & 1) != 0) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 != 0) {
    uVar11 = uVar11 + 1;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    if ((uVar11 & 1) != 0) {
      uVar11 = uVar11 + 1;
    }
    if ((int)uVar11 < 0x10) goto LAB_00f4f25c;
    *(uint *)(param_1 + 0xac) = uVar11;
  }
  else {
LAB_00f4f25c:
    *(undefined4 *)(param_1 + 0xac) = 0x10;
  }
  uVar10 = *(uint *)(param_1 + 0xac);
  if (uVar10 < uVar11) {
    sVar8 = (short)uVar11 - (short)uVar10;
  }
  else {
    sVar8 = 0;
  }
  *(short *)(param_1 + 0xa8) = sVar8;
  uVar11 = (uVar10 & 0xfffffff) * 2;
  if (uVar11 < 0x20) {
    *(undefined4 *)(param_1 + 0xb4) = 0x20;
  }
  else {
    *(uint *)(param_1 + 0xb4) = uVar11;
  }
  *(int *)(param_1 + 0xb0) = ~(-1 << (uVar10 & 0xff));
  uVar10 = 1 << (*(ushort *)(param_1 + 0xa8) & 0xff);
  *(short *)(param_1 + 0xaa) = (short)uVar10;
  if (*(int *)(param_1 + 0xc) < (int)(uVar10 & 0xffff)) {
    if ((_DAT_00f999e0 & 0xf0000000) == 0) {
      return 0;
    }
    pcVar1 = "yaffs: chunk group too large\n";
LAB_00f4f1ac:
    FUN_00f19ce4(pcVar1);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xd58) = 1;
  *(undefined4 *)(param_1 + 0xd88) = 0xffffffff;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xe24) = 0;
  *(undefined4 *)(param_1 + 0xe28) = 0;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  *(undefined4 *)(param_1 + 0xe34) = 0;
  *(undefined4 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xda4) = 0;
  *(undefined4 *)(param_1 + 0xdac) = 0;
  *(undefined4 *)(param_1 + 0xda8) = 0;
  *(undefined4 *)(param_1 + 0xe40) = 0;
  *(undefined4 *)(param_1 + 0xe44) = 0;
  *(undefined4 *)(param_1 + 0xe48) = 0;
  *(undefined4 *)(param_1 + 0xe4c) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0xd5c) = 0;
  *(int *)(param_1 + 0xe00) = param_1 + 0xe00;
  *(int *)(param_1 + 0xe04) = param_1 + 0xe00;
  *(undefined4 *)(param_1 + 0xdf4) = 0;
  *(undefined4 *)(param_1 + 0xdf8) = 0;
  FUN_00f57fa0(param_1 + 0xdb0,0,0x30);
  iVar18 = 1;
  iVar9 = param_1;
  while( true ) {
    bVar19 = iVar18 == 0;
    if (5 < iVar2 || bVar19) break;
    *(undefined4 *)(iVar9 + 0xdb4) = 0;
    iVar2 = iVar2 + 1;
    iVar18 = FUN_00f1a4a8(*(undefined4 *)(param_1 + 8));
    *(int *)(iVar9 + 0xdb0) = iVar18;
    iVar9 = iVar9 + 8;
  }
  *(undefined4 *)(param_1 + 0xd90) = 0;
  if (bVar19) {
    iVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0xd50) = 0;
  if (!bVar19) {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else {
      if (0x14 < iVar2) {
        *(undefined4 *)(param_1 + 0x20) = 0x14;
      }
      uVar10 = FUN_00f1a4a8(iVar2 * 0x1c);
      *(uint *)(param_1 + 0xd90) = uVar10;
      if (uVar10 != 0) {
        FUN_00f57fa0(uVar10,0,iVar2 * 0x1c);
      }
      for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x20); iVar2 = iVar2 + 1) {
        if (uVar10 == 0) {
          iVar2 = 1;
          goto LAB_00f4f43c;
        }
        uVar3 = *(undefined4 *)(param_1 + 8);
        iVar9 = *(int *)(param_1 + 0xd90) + iVar2 * 0x1c;
        *(undefined4 *)(*(int *)(param_1 + 0xd90) + iVar2 * 0x1c) = 0;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0xc) = 0;
        uVar10 = FUN_00f1a4a8(uVar3);
        *(uint *)(iVar9 + 0x18) = uVar10;
      }
      iVar2 = 1 - uVar10;
      if (1 < uVar10) {
        iVar2 = 0;
      }
LAB_00f4f43c:
      *(undefined4 *)(param_1 + 0xd94) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xe5c) = 0;
  if (iVar2 == 0) {
    uVar10 = FUN_00f1a4a8(*(int *)(param_1 + 0xc) << 2);
    *(uint *)(param_1 + 0xd50) = uVar10;
    iVar2 = 1 - uVar10;
    if (1 < uVar10) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x74) = 1;
  }
  if (iVar2 == 0) {
    uVar10 = FUN_00f4a0fc(param_1);
    iVar2 = 1 - uVar10;
    if (1 < uVar10) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  FUN_00f4a554(param_1);
  if (((iVar2 != 0) || (iVar2 = FUN_00f4b35c(param_1), iVar2 == 0)) ||
     ((*(int *)(param_1 + 0x30) != 0 &&
      ((*(int *)(param_1 + 0x8c) == 0 && (iVar2 = FUN_00f5097c(param_1), iVar2 == 0))))))
  goto LAB_00f4f4ec;
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar10 = FUN_00f5249c(param_1);
LAB_00f4f5c8:
    iVar2 = 1 - uVar10;
    if (1 < uVar10) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = FUN_00f535a4(param_1);
    if (iVar2 == 0) {
      FUN_00f4a0bc(param_1);
      FUN_00f45fe0(param_1);
      *(undefined4 *)(param_1 + 0x13c) = 0;
      *(undefined4 *)(param_1 + 300) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 0xd4c) = 0;
      *(undefined4 *)(param_1 + 0xda4) = 0;
      *(undefined4 *)(param_1 + 0xda8) = 0;
      *(undefined4 *)(param_1 + 0xdac) = 0;
      iVar2 = FUN_00f4a0fc(param_1);
      FUN_00f4a554(param_1);
      if ((iVar2 != 0) && (iVar2 = FUN_00f4b35c(param_1), iVar2 != 0)) {
        uVar10 = FUN_00f53d38(param_1);
        goto LAB_00f4f5c8;
      }
      iVar2 = 1;
    }
    else {
      FUN_00f4b490(*(undefined4 *)(param_1 + 0xd80));
      iVar2 = 0;
      if ((_DAT_00f999e0 & 0x808000) != 0) {
        FUN_00f19ce4("yaffs: yaffs: restored from checkpoint\n");
      }
    }
  }
  if (*(int *)(param_1 + 200) == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xd98) + 0x68);
    piVar14 = (int *)*piVar4;
    while (piVar4 != (int *)(*(int *)(param_1 + 0xd98) + 0x68)) {
      FUN_00f4e774(piVar4 + -8);
      piVar4 = piVar14;
      piVar14 = (int *)*piVar14;
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0xd9c) + 0x68);
    piVar14 = (int *)*piVar4;
    while (piVar4 != (int *)(*(int *)(param_1 + 0xd9c) + 0x68)) {
      FUN_00f4e774(piVar4 + -8);
      piVar4 = piVar14;
      piVar14 = (int *)*piVar14;
    }
  }
  if (*(int *)(param_1 + 200) == 0) {
    puVar15 = (undefined4 *)(param_1 + 0x148);
    puVar12 = (undefined4 *)(param_1 + 0xd48);
    do {
      puVar7 = (undefined4 *)*puVar15;
      puVar17 = *(undefined4 **)*puVar15;
      while (puVar7 != puVar15) {
        puVar16 = puVar7 + -3;
        puVar13 = (undefined4 *)puVar7[4];
        if (((puVar16 != *(undefined4 **)(param_1 + 0xd9c)) &&
            (puVar16 != *(undefined4 **)(param_1 + 0xd98))) &&
           (puVar5 = *(undefined4 **)(param_1 + 0xd80), puVar16 != puVar5)) {
          if ((puVar13 == (undefined4 *)0x0) || (puVar13[0x19] != 3)) {
LAB_00f4f7b0:
            if ((_DAT_00f999e0 & 8) != 0) {
              FUN_00f19ce4("yaffs: Hanging object %d moved to lost and found\n",puVar7[9]);
            }
            FUN_00f4aefc(*(undefined4 *)(param_1 + 0xd84),puVar16);
          }
          else if ((puVar13 != *(undefined4 **)(param_1 + 0xd9c)) &&
                  ((puVar13 != *(undefined4 **)(param_1 + 0xd98) && (puVar13 != puVar5)))) {
            iVar9 = 0x65;
            do {
              puVar13 = (undefined4 *)puVar13[7];
              if (((puVar13 == (undefined4 *)0x0) || (puVar13[0x19] != 3)) ||
                 (iVar9 = iVar9 + -1, iVar9 == 0)) goto LAB_00f4f7b0;
            } while (puVar13 != puVar5);
          }
        }
        puVar7 = puVar17;
        puVar17 = (undefined4 *)*puVar17;
      }
      puVar15 = puVar15 + 3;
    } while (puVar15 != puVar12);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00f4ed5c(*(undefined4 *)(param_1 + 0xd84));
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xe14) = 0;
    *(undefined4 *)(param_1 + 0xe10) = 0;
    *(undefined4 *)(param_1 + 0xe18) = 0;
    *(undefined4 *)(param_1 + 0xe20) = 0;
    *(undefined4 *)(param_1 + 0xe38) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    FUN_00f52434(param_1);
    FUN_00f51ac8(param_1);
    if ((*(int *)(param_1 + 0xcc) == 0) && (0 < *(int *)(param_1 + 0xf4))) {
      FUN_00f530fc(param_1);
    }
    if ((_DAT_00f999e0 & 0x100) != 0) {
      FUN_00f19ce4("yaffs: yaffs: yaffs_guts_initialise() done.\n");
    }
    return 1;
  }
LAB_00f4f4ec:
  if ((_DAT_00f999e0 & 0x100) != 0) {
    FUN_00f19ce4("yaffs: yaffs: yaffs_guts_initialise() aborted.\n");
  }
  FUN_00f4ee88(param_1);
  return 0;
}
