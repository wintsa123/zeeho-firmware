// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dcfdfe、FUN_ram_02dcf9fa，操作全局量 LAB_ram_02dd11d8、LAB_ram_02dd11f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd1074
// 地址：0x2dd1074
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd1074(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int local_1b0 [32];
  int aiStack_130 [32];
  undefined4 local_b0 [32];

  iVar13 = *(int *)(param_1 + 0x2d400);
  iVar14 = *(int *)(iVar13 + 0xa5340);
  bVar1 = *(byte *)(*(int *)(iVar13 + 0xa5348) + 0x14c);
  FUN_ram_02d10b6c(local_1b0,0,0x80);
  FUN_ram_02d10b6c(aiStack_130,0,0x80);
  FUN_ram_02d10b6c(local_b0,0,0x80);
  iVar16 = 1 << (bVar1 + 4 & 0x1f);
  if (param_3 == 0) {
    puVar4 = (undefined4 *)(iVar13 + 0xa7b98);
    for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(iVar13 + 0xa7c3a); iVar10 = iVar10 + 1) {
      pcVar3 = (char *)*puVar4;
      puVar4 = puVar4 + 1;
      if ((((*pcVar3 == '\x03') && (iVar9 = *(int *)(pcVar3 + 0x20), iVar9 != 0)) &&
          (*(char *)(iVar9 + 0x29) != '\0')) && (*(char *)(iVar9 + 0x28) == '\0')) {
        uVar5 = *(uint *)(pcVar3 + 8);
        if (*(uint *)(iVar14 + 0x54) < uVar5) {
          uVar5 = uVar5 - iVar16;
        }
        *(uint *)(pcVar3 + 0x10) = uVar5;
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(pcVar3 + 0x10);
      }
    }
    puVar4 = (undefined4 *)(iVar13 + 0xa7be8);
    for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(iVar13 + 0xa7c3b); iVar16 = iVar16 + 1) {
      pcVar3 = (char *)*puVar4;
      puVar4 = puVar4 + 1;
      if (((*pcVar3 == '\x03') && (iVar10 = *(int *)(pcVar3 + 0x20), iVar10 != 0)) &&
         (*(char *)(iVar10 + 0x28) != '\0')) {
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar10 + 0x1c);
      }
    }
  }
  else {
    uVar17 = (uint)(param_3 == 1);
    uVar5 = (uint)(param_3 != 1);
    piVar7 = (int *)(iVar13 + 0xa7b98);
    for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(iVar13 + 0xa7c3a); iVar10 = iVar10 + 1) {
      iVar9 = *piVar7;
      piVar7 = piVar7 + 1;
      if (*(byte *)(iVar9 + 1) != 0) {
        uVar6 = *(uint *)(iVar9 + 8);
        if (*(uint *)(iVar14 + 0x54) < uVar6) {
          uVar6 = uVar6 - iVar16;
        }
        *(uint *)(iVar9 + 0x10) = uVar6;
        if ((*(byte *)(iVar9 + 1) & 1) != 0) {
          if (*(int *)(iVar9 + 0x24) == 0) goto LAB_ram_02dd11d8;
          *(uint *)(*(int *)(iVar9 + 0x24) + 0x14) = uVar17 + *(int *)(iVar9 + 0x10) * 2;
        }
        if (((*(byte *)(iVar9 + 1) >> 1 & 1) != 0) && (*(int *)(iVar9 + 0x28) != 0)) {
          *(uint *)(*(int *)(iVar9 + 0x28) + 0x14) = uVar5 + *(int *)(iVar9 + 0x10) * 2;
        }
      }
LAB_ram_02dd11d8:
    }
    piVar7 = (int *)(iVar13 + 0xa7be8);
    for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(iVar13 + 0xa7c3b); iVar16 = iVar16 + 1) {
      iVar10 = *piVar7;
      piVar7 = piVar7 + 1;
      if ((*(byte *)(iVar10 + 2) & 1) == 0) {
LAB_ram_02dd11f6:
        if (((*(byte *)(iVar10 + 2) >> 1 & 1) != 0) &&
           (iVar10 = *(int *)(iVar10 + 0x28), iVar10 != 0)) {
          *(uint *)(iVar10 + 0x18) = uVar5 + *(int *)(iVar10 + 0x1c) * 2;
        }
      }
      else {
        iVar9 = *(int *)(iVar10 + 0x24);
        if (iVar9 != 0) {
          *(uint *)(iVar9 + 0x18) = uVar17 + *(int *)(iVar9 + 0x1c) * 2;
          goto LAB_ram_02dd11f6;
        }
      }
    }
  }
  if ((param_2 == 2) || (param_2 == 4)) {
    iVar13 = *(int *)(param_1 + 0x2d400);
    *(undefined4 *)(iVar13 + 0x18c) = 0;
    *(undefined4 *)(iVar13 + 400) = 0;
  }
  else {
    if ((param_2 == 0) || (param_2 == 3)) {
      if (param_3 == 0) {
        puVar4 = (undefined4 *)(iVar13 + 0xa7b98);
        iVar16 = 0;
        for (iVar14 = 0; iVar14 < (int)(uint)*(byte *)(iVar13 + 0xa7c3a); iVar14 = iVar14 + 1) {
          pcVar3 = (char *)*puVar4;
          puVar4 = puVar4 + 1;
          if ((((*pcVar3 == '\x03') && (iVar10 = *(int *)(pcVar3 + 0x20), iVar10 != 0)) &&
              (*(char *)(iVar10 + 0x29) != '\0')) && (*(char *)(iVar10 + 0x28) == '\0')) {
            iVar9 = iVar16 + 0x29dca;
            iVar16 = iVar16 + 1;
            *(int *)(*(int *)(param_1 + 0x2d400) + iVar9 * 4) = iVar10;
          }
        }
        FUN_ram_02dcfdfe(*(int *)(param_1 + 0x2d400) + 0xa7728,iVar16,FUN_ram_02dcf6aa);
        iVar9 = *(int *)(param_1 + 0x2d400);
        puVar4 = (undefined4 *)(iVar13 + 0xa7be8);
        *(int *)(iVar9 + 0x18c) = iVar16;
        iVar14 = iVar16;
        for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(iVar13 + 0xa7c3b); iVar10 = iVar10 + 1) {
          pcVar3 = (char *)*puVar4;
          puVar4 = puVar4 + 1;
          if (((*pcVar3 == '\x03') && (iVar18 = *(int *)(pcVar3 + 0x20), iVar18 != 0)) &&
             (*(char *)(iVar18 + 0x28) != '\0')) {
            iVar11 = iVar14 + 0x29dca;
            iVar14 = iVar14 + 1;
            *(int *)(iVar9 + iVar11 * 4) = iVar18;
          }
        }
        FUN_ram_02dcfdfe(iVar9 + (iVar16 + 0x29dca) * 4,iVar14 - iVar16,FUN_ram_02dcf6c8);
        *(int *)(*(int *)(param_1 + 0x2d400) + 0x18c) = iVar14;
      }
      else {
        iVar16 = 0;
        bVar1 = *(byte *)(iVar13 + 0xa7c3a);
        piVar7 = (int *)(iVar13 + 0xa7b98);
        for (iVar14 = 0; iVar14 < (int)(uint)bVar1; iVar14 = iVar14 + 1) {
          iVar10 = *piVar7;
          piVar7 = piVar7 + 1;
          if (*(char *)(iVar10 + 1) != '\0') {
            local_1b0[iVar16] = iVar10;
            iVar16 = iVar16 + 1;
          }
        }
        FUN_ram_02dcfdfe(local_1b0,iVar16,FUN_ram_02dcf6e4);
        iVar14 = *(int *)(param_1 + 0x2d400);
        *(undefined4 *)(iVar14 + 0x18c) = 0;
        FUN_ram_02dcf9fa(param_3,local_1b0,iVar16,iVar14 + 0xa7728,iVar14 + 0x18c,0);
        uVar5 = (uint)*(byte *)(iVar13 + 0xa7c3b);
        puVar4 = (undefined4 *)(iVar13 + 0xa7be8);
        for (iVar13 = 0; iVar13 < (int)uVar5; iVar13 = iVar13 + 1) {
          uVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          local_b0[iVar13] = uVar8;
        }
        FUN_ram_02dcfdfe(local_b0,uVar5,FUN_ram_02dcf702);
        FUN_ram_02dcf9fa(param_3,local_b0,uVar5,*(int *)(param_1 + 0x2d400) + 0xa7728,
                         *(int *)(param_1 + 0x2d400) + 0x18c,1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 400) = 0;
    }
    else if (param_3 == 0) {
      puVar15 = (undefined4 *)(iVar13 + 0xa7b98);
      iVar10 = 0;
      puVar4 = puVar15;
      for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(iVar13 + 0xa7c3a); iVar16 = iVar16 + 1) {
        pcVar3 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
        if ((((*pcVar3 == '\x03') && (iVar9 = *(int *)(pcVar3 + 0x20), iVar9 != 0)) &&
            (*(char *)(iVar9 + 0x29) != '\0')) &&
           ((*(char *)(iVar9 + 0x28) == '\0' && (*(int *)(iVar9 + 4) <= *(int *)(iVar14 + 0x50)))))
        {
          iVar18 = iVar10 + 0x29dca;
          iVar10 = iVar10 + 1;
          *(int *)(*(int *)(param_1 + 0x2d400) + iVar18 * 4) = iVar9;
        }
      }
      FUN_ram_02dcfdfe(*(int *)(param_1 + 0x2d400) + 0xa7728,iVar10,FUN_ram_02dcf73a);
      iVar16 = iVar10;
      for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)(iVar13 + 0xa7c3a); iVar9 = iVar9 + 1) {
        pcVar3 = (char *)*puVar15;
        puVar15 = puVar15 + 1;
        if (((*pcVar3 == '\x03') && (iVar18 = *(int *)(pcVar3 + 0x20), iVar18 != 0)) &&
           ((*(char *)(iVar18 + 0x29) != '\0' &&
            ((*(char *)(iVar18 + 0x28) == '\0' && (*(int *)(iVar14 + 0x50) < *(int *)(iVar18 + 4))))
            ))) {
          iVar11 = iVar16 + 0x29dca;
          iVar16 = iVar16 + 1;
          *(int *)(*(int *)(param_1 + 0x2d400) + iVar11 * 4) = iVar18;
        }
      }
      FUN_ram_02dcfdfe(*(int *)(param_1 + 0x2d400) + (iVar10 + 0x29dca) * 4,iVar16 - iVar10,
                       FUN_ram_02dcf71e);
      for (iVar14 = 0; iVar14 != iVar10; iVar14 = iVar14 + 1) {
        iVar9 = *(int *)(param_1 + 0x2d400);
        *(undefined4 *)(iVar9 + (iVar14 + (iVar16 - iVar10) + 0x29deb) * 4) =
             *(undefined4 *)(iVar9 + (iVar14 + 0x29dca) * 4);
      }
      for (iVar14 = iVar10; iVar14 < iVar16; iVar14 = iVar14 + 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x2d400) + ((iVar14 - iVar10) + 0x29deb) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x2d400) + (iVar14 + 0x29dca) * 4);
      }
      iVar10 = *(int *)(param_1 + 0x2d400);
      puVar4 = (undefined4 *)(iVar13 + 0xa7be8);
      *(int *)(iVar10 + 400) = iVar16;
      *(int *)(iVar10 + 0x18c) = iVar16;
      iVar14 = iVar16;
      for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)(iVar13 + 0xa7c3b); iVar9 = iVar9 + 1) {
        pcVar3 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
        if (((*pcVar3 == '\x03') && (iVar18 = *(int *)(pcVar3 + 0x20), iVar18 != 0)) &&
           (*(char *)(iVar18 + 0x28) != '\0')) {
          iVar11 = iVar10 + iVar14 * 4;
          iVar14 = iVar14 + 1;
          *(int *)(iVar11 + 0xa7728) = iVar18;
          *(int *)(iVar11 + 0xa77ac) = iVar18;
        }
      }
      FUN_ram_02dcfdfe(iVar10 + (iVar16 + 0x29dca) * 4,iVar14 - iVar16,FUN_ram_02dcf6c8);
      iVar13 = *(int *)(*(int *)(param_1 + 0x2d400) + 0x18c);
      FUN_ram_02dcfdfe(*(int *)(param_1 + 0x2d400) + (iVar13 + 0x29deb) * 4,iVar14 - iVar13,
                       FUN_ram_02dcf6c8);
      iVar13 = *(int *)(param_1 + 0x2d400);
      *(int *)(iVar13 + 400) = iVar14;
      *(int *)(iVar13 + 0x18c) = iVar14;
    }
    else {
      iVar10 = 0;
      iVar16 = *(int *)(param_1 + 0x2d400);
      *(undefined4 *)(iVar16 + 0x18c) = 0;
      *(undefined4 *)(iVar16 + 400) = 1;
      puVar15 = (undefined4 *)(iVar13 + 0xa7b98);
      bVar1 = *(byte *)(iVar13 + 0xa7c3a);
      puVar4 = puVar15;
      for (iVar16 = 0; iVar16 < (int)(uint)bVar1; iVar16 = iVar16 + 1) {
        pcVar3 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
        if ((*pcVar3 != '\0') && (*(int *)(pcVar3 + 0x1c) <= *(int *)(iVar14 + 0xa0))) {
          local_1b0[iVar10] = (int)pcVar3;
          iVar10 = iVar10 + 1;
        }
      }
      FUN_ram_02dcfdfe(local_1b0,iVar10,FUN_ram_02dcf774);
      bVar1 = *(byte *)(iVar13 + 0xa7c3a);
      iVar16 = iVar10;
      for (iVar9 = 0; iVar9 < (int)(uint)bVar1; iVar9 = iVar9 + 1) {
        pcVar3 = (char *)*puVar15;
        puVar15 = puVar15 + 1;
        if ((*pcVar3 != '\0') && (*(int *)(iVar14 + 0xa0) < *(int *)(pcVar3 + 0x1c))) {
          local_1b0[iVar16] = (int)pcVar3;
          iVar16 = iVar16 + 1;
        }
      }
      FUN_ram_02dcfdfe(local_1b0 + iVar10,iVar16 - iVar10,FUN_ram_02dcf758);
      for (iVar14 = 0; iVar14 != iVar10; iVar14 = iVar14 + 1) {
        aiStack_130[(iVar16 - iVar10) + iVar14] = local_1b0[iVar14];
      }
      for (; iVar10 < iVar16; iVar10 = iVar10 + 1) {
        aiStack_130[iVar10 - iVar14] = local_1b0[iVar10];
      }
      iVar14 = *(int *)(param_1 + 0x2d400);
      *(undefined4 *)(iVar14 + 0x18c) = 0;
      *(undefined4 *)(iVar14 + 400) = 0;
      FUN_ram_02dcf9fa(param_3,local_1b0,iVar16,iVar14 + 0xa7728,iVar14 + 0x18c,0);
      FUN_ram_02dcf9fa(param_3,aiStack_130,iVar16,*(int *)(param_1 + 0x2d400) + 0xa77ac,
                       *(int *)(param_1 + 0x2d400) + 400,0);
      uVar5 = (uint)*(byte *)(iVar13 + 0xa7c3b);
      puVar4 = (undefined4 *)(iVar13 + 0xa7be8);
      for (iVar13 = 0; iVar13 < (int)uVar5; iVar13 = iVar13 + 1) {
        uVar8 = *puVar4;
        puVar4 = puVar4 + 1;
        local_b0[iVar13] = uVar8;
      }
      FUN_ram_02dcfdfe(local_b0,uVar5,FUN_ram_02dcf702);
      FUN_ram_02dcf9fa(param_3,local_b0,uVar5,*(int *)(param_1 + 0x2d400) + 0xa7728,
                       *(int *)(param_1 + 0x2d400) + 0x18c,1);
      FUN_ram_02dcf9fa(param_3,local_b0,uVar5,*(int *)(param_1 + 0x2d400) + 0xa77ac,
                       *(int *)(param_1 + 0x2d400) + 400,1);
    }
    iVar13 = *(int *)(param_1 + 0x2d400);
    iVar14 = *(int *)(iVar13 + 0x18c);
    if ((iVar14 == *(int *)(iVar13 + 400)) && (1 < iVar14)) {
      bVar2 = false;
      piVar7 = (int *)(iVar13 + 0xa7728);
      do {
        piVar12 = piVar7 + 1;
        if (*piVar7 != piVar7[0x21]) {
          bVar2 = true;
        }
        piVar7 = piVar12;
      } while (piVar12 != (int *)(iVar13 + (iVar14 + 0x29dca) * 4));
      if (!bVar2) {
        uVar8 = *(undefined4 *)(iVar13 + 0xa77ac);
        *(undefined4 *)(iVar13 + 0xa77ac) = *(undefined4 *)(iVar13 + 0xa77b0);
        *(undefined4 *)(iVar13 + 0xa77b0) = uVar8;
      }
    }
  }
  return;
}
