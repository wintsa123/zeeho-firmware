// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40、FUN_00f57ed8、FUN_00f57d7c、FUN_00f19c9c、FUN_00f19c68，使用字符串 "=>"，并访问全局量 DAT_00f81e9d，根据条件分支处理。
// 名称：FUN_00f0a73c
// 地址：0xf0a73c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0a73c(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  undefined **ppuVar17;
  int aiStack_b8 [18];
  int local_70 [18];
  char *local_28;

  iVar6 = *param_3;
  iVar8 = *param_4;
  iVar2 = FUN_00f57e40(param_1,"=> ");
  if (iVar2 == 0) {
    iVar12 = 0;
    iVar2 = FUN_00f57ed8(param_2);
    bVar13 = 0;
    if (0 < iVar2) {
      bVar13 = *(byte *)(param_2 + iVar2 + -1);
    }
    FUN_00f57d7c(&DAT_00f81e9d,param_2);
    piVar4 = aiStack_b8;
    pcVar15 = &DAT_00f81e9d;
    while( true ) {
      do {
        pcVar16 = pcVar15;
        cVar1 = *pcVar16;
        pcVar15 = pcVar16 + 1;
      } while (cVar1 == ' ' || cVar1 == '\t');
      if (cVar1 == '\0') break;
      piVar4 = piVar4 + 1;
      *piVar4 = (int)pcVar16;
      iVar12 = iVar12 + 1;
      do {
        pcVar15 = pcVar16;
        cVar1 = *pcVar15;
        if (cVar1 == '\0') goto LAB_00f0a804;
        pcVar16 = pcVar15 + 1;
      } while (cVar1 != '\t' && cVar1 != ' ');
      *pcVar15 = '\0';
      pcVar15 = pcVar15 + 1;
      if (iVar12 == 0x10) break;
    }
LAB_00f0a804:
    aiStack_b8[iVar12 + 1] = 0;
    local_70[0] = 0;
    if (iVar12 == 0) {
      iVar14 = 0;
      for (ppuVar17 = (undefined **)&DAT_00f75ee4; ppuVar17 != &PTR_FUN_00f7684c;
          ppuVar17 = ppuVar17 + 7) {
        if (iVar14 == 0x12) {
          iVar14 = 0x13;
          local_28 = "...";
          break;
        }
        local_70[iVar14] = (int)ppuVar17[-7];
        iVar14 = iVar14 + 1;
      }
      local_70[iVar14] = 0;
      if (iVar14 == 0) goto LAB_00f0a9c8;
LAB_00f0a9d4:
      iVar7 = local_70[0];
      if (iVar14 == 1) {
        iVar12 = FUN_00f57ed8(aiStack_b8[iVar12]);
        iVar12 = local_70[0] + iVar12;
        iVar14 = FUN_00f57ed8(iVar12);
        pcVar15 = " ";
        uVar9 = 1;
LAB_00f0aa94:
        if (iVar12 != 0) {
          iVar7 = iVar14 + uVar9;
          if (0x7fd < iVar6 + iVar7) goto LAB_00f0a9c8;
          pcVar16 = (char *)(param_2 + iVar2);
          for (iVar2 = 0; iVar2 < iVar14; iVar2 = iVar2 + 1) {
            pcVar16[iVar2] = *(char *)(iVar12 + iVar2);
          }
          if (-1 < iVar14) {
            pcVar16 = pcVar16 + iVar14;
          }
          if (pcVar15 != (char *)0x0) {
            uVar11 = 0;
            while (uVar11 < uVar9) {
              *pcVar16 = *pcVar15;
              pcVar16 = pcVar16 + 1;
              uVar11 = 1;
            }
          }
          *pcVar16 = '\0';
          FUN_00f19c9c((int)pcVar16 - iVar7);
          if (pcVar15 == (char *)0x0) {
            FUN_00f19c68(7);
          }
          *param_3 = iVar6 + iVar7;
          *param_4 = iVar8 + iVar7;
          goto LAB_00f0abc4;
        }
      }
      else if ((1 < iVar14) && (local_70[0] != 0)) {
        iVar14 = FUN_00f57ed8(local_70[0]);
        piVar4 = local_70;
        while( true ) {
          piVar4 = piVar4 + 1;
          if (*piVar4 == 0) break;
          for (iVar10 = 0;
              (iVar10 < iVar14 && (*(char *)(*piVar4 + iVar10) == *(char *)(iVar7 + iVar10)));
              iVar10 = iVar10 + 1) {
          }
          iVar14 = iVar10;
        }
        if (iVar14 != 0) {
          iVar12 = FUN_00f57ed8(aiStack_b8[iVar12]);
          iVar14 = iVar14 - iVar12;
          if (0 < iVar14) {
            iVar12 = local_70[0] + iVar12;
            uVar9 = 0;
            pcVar15 = (char *)0x0;
            goto LAB_00f0aa94;
          }
        }
      }
      piVar4 = aiStack_b8 + 0x11;
      iVar2 = FUN_00f57ed8("  ");
      iVar8 = 0x4e;
      iVar6 = FUN_00f57ed8(" ");
      while (piVar4[1] != 0) {
        iVar12 = FUN_00f57ed8();
        if (iVar8 + iVar12 + iVar6 < 0x4e) {
          FUN_00f19c9c(" ");
        }
        else {
          iVar8 = iVar2 - iVar6;
          FUN_00f19c9c(&DAT_00f61c7c);
          FUN_00f19c9c("  ");
        }
        piVar4 = piVar4 + 1;
        iVar8 = iVar8 + iVar12 + iVar6;
        FUN_00f19c9c(*piVar4);
      }
      FUN_00f19ce4(&DAT_00f61c7c);
      FUN_00f19c9c(param_1);
      FUN_00f19c9c(param_2);
    }
    else {
      if ((iVar12 < 2 && (bVar13 & 0xdf) != 0) && (bVar13 != 9)) {
        iVar7 = FUN_00f57eac(aiStack_b8[1],0x2e);
        if (iVar7 == 0) {
          iVar7 = FUN_00f57ed8(aiStack_b8[1]);
        }
        else {
          iVar7 = iVar7 - aiStack_b8[1];
        }
        iVar10 = 0;
        for (ppuVar17 = (undefined **)&DAT_00f75ee4; iVar14 = iVar10, ppuVar17 != &PTR_FUN_00f7684c;
            ppuVar17 = ppuVar17 + 7) {
          iVar5 = FUN_00f57ed8(ppuVar17[-7]);
          if ((iVar7 <= iVar5) &&
             (iVar5 = FUN_00f58054(aiStack_b8[1],ppuVar17[-7],iVar7), iVar5 == 0)) {
            iVar14 = iVar10 + 1;
            if (0x11 < iVar10) {
              local_70[iVar10] = (int)"...";
              break;
            }
            local_70[iVar10] = (int)ppuVar17[-7];
          }
          iVar10 = iVar14;
        }
        local_70[iVar14] = 0;
LAB_00f0a9b8:
        if (iVar14 != 0) goto LAB_00f0a9d4;
      }
      else {
        iVar14 = FUN_00f0a4b4(aiStack_b8[1]);
        if ((iVar14 != 0) && (*(code **)(iVar14 + 0x18) != (code *)0x0)) {
          iVar14 = (**(code **)(iVar14 + 0x18))(iVar12,aiStack_b8 + 1,bVar13,0x14,local_70);
          goto LAB_00f0a9b8;
        }
        local_70[0] = 0;
      }
      if (iVar12 != 1) goto LAB_00f0a774;
LAB_00f0a9c8:
      FUN_00f19c68(7);
    }
LAB_00f0abc4:
    uVar3 = 1;
  }
  else {
LAB_00f0a774:
    uVar3 = 0;
  }
  return uVar3;
}
