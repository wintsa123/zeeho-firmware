// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e6c14e、FUN_ram_02e6c0e8、FUN_ram_02d10b6c、FUN_ram_02ddcfc0，使用字符串 "Unknown"，并访问全局量 DAT_ram_02ea5b08，根据条件分支处理。
// 名称：FUN_ram_02dddcfa
// 地址：0x2dddcfa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dddcfa(int param_1,undefined4 param_2,char *param_3,int param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  int extraout_a1_03;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int unaff_gp;
  int local_4c;
  undefined1 auStack_3c [3];
  undefined1 auStack_39 [6];
  char local_33;

  if (param_5 < 0x2000) {
    return 7;
  }
  pcVar3 = param_3 + 0x1800;
  pcVar8 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
  (*pcVar8)(param_2,pcVar8,param_4 + -0x80,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                    (param_2,param_3,0x80,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
  if (iVar4 < 1) {
    return 0xffffffd6;
  }
  iVar4 = FUN_ram_02e6c11e(param_3,&DAT_ram_02ea5b08,3);
  if (iVar4 == 0) {
    piVar10 = (int *)(param_1 + 0x150);
    iVar4 = *piVar10;
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
    FUN_ram_02e6c14e(iVar4 + 0xc,param_3 + 3,0x1e);
    FUN_ram_02e6c14e(*piVar10 + 0x10c,param_3 + 0x21,0x1e);
    FUN_ram_02e6c14e(*piVar10 + 0x20c,param_3 + 0x3f,0x1e);
    FUN_ram_02e6c14e(*piVar10 + 0x40c,param_3 + 0x5d,4);
    FUN_ram_02e6c14e(*piVar10 + 0x411,param_3 + 0x61,0x1e);
    if ((byte)param_3[0x7f] < 0x94) {
      FUN_ram_02e6c14e(*piVar10 + 0x30c,
                       *(undefined4 *)(unaff_gp + -0x1f324 + (uint)(byte)param_3[0x7f] * 4),0x1e);
    }
    else {
      FUN_ram_02e6c0e8(*piVar10 + 0x30c,"Unknown");
    }
  }
  uVar16 = param_4 + 0xfffU & 0xfffff000;
  uVar13 = uVar16 - 0x8000;
  iVar12 = 0;
  local_4c = ((int)(param_4 + 0xfffU) >> 0x1f) + -1 + (uint)(uVar13 < uVar16);
  bVar2 = false;
  iVar4 = 0;
  pcVar11 = param_3;
  uVar17 = uVar13;
  do {
    if (-1 < (int)uVar13) {
      pcVar8 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
      (*pcVar8)(param_2,pcVar8,uVar17,local_4c,0);
      if (extraout_a1_00 < 0) {
        return 0xffffffca;
      }
      iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                        (param_2,param_3,0x1008,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
      if (iVar5 < 1) {
        return 0xffffffd6;
      }
      iVar14 = 0;
      pcVar11 = param_3;
      do {
        iVar6 = FUN_ram_02e6c11e(pcVar11,"APETAGEX",8);
        if (iVar6 == 0) {
          iVar14 = iVar14 + 0x1f;
          pcVar11 = pcVar11 + 0x1f;
        }
        iVar6 = FUN_ram_02e6c11e(pcVar11,&DAT_ram_02ea5b18,3);
        if (iVar6 == 0) {
          FUN_ram_02d10b6c(auStack_3c,0,10);
          uVar9 = uVar13 + iVar14;
          pcVar8 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
          (*pcVar8)(param_2,pcVar8,uVar9 & 0xfffffe00,(int)uVar9 >> 0x1f,0);
          if (extraout_a1_01 < 0) {
            return 0xffffffca;
          }
          iVar6 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                            (param_2,pcVar3,0x400,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
          if (iVar6 < 1) {
            return 0xb;
          }
          FUN_ram_02e6c14e(auStack_3c,pcVar3 + (uVar9 & 0x1ff),10);
          if (local_33 == '1') {
            bVar2 = true;
          }
          iVar14 = iVar14 + 10;
          pcVar11 = pcVar11 + 10;
        }
        iVar6 = FUN_ram_02e6c11e(pcVar11,&DAT_ram_02ea5b1c,3);
        if ((iVar6 == 0) && (iVar4 == 0)) {
          FUN_ram_02d10b6c(auStack_3c,0,10);
          uVar9 = uVar13 + iVar14;
          pcVar8 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
          (*pcVar8)(param_2,pcVar8,uVar9 & 0xfffffe00,(int)uVar9 >> 0x1f,0);
          if (extraout_a1_02 < 0) {
            return 0xffffffca;
          }
          iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                            (param_2,pcVar3,0x400,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
          if (iVar4 < 1) {
            return 0xb;
          }
          FUN_ram_02e6c14e(auStack_3c,pcVar3 + (uVar9 & 0x1ff),10);
          iVar4 = FUN_ram_02ddcfc0(auStack_39,5);
          iVar14 = iVar14 + 8;
          pcVar11 = pcVar11 + 8;
          iVar12 = uVar13 + iVar14;
        }
        iVar14 = iVar14 + 1;
        pcVar11 = pcVar11 + 1;
      } while (iVar14 < iVar5);
    }
    uVar13 = uVar13 + 0x1000;
    local_4c = local_4c + (uint)(uVar17 + 0x1000 < uVar17);
    uVar17 = uVar17 + 0x1000;
  } while (uVar13 != uVar16);
  if (iVar4 != 0) {
    puVar15 = *(undefined4 **)(param_1 + 0x150);
    puVar15[2] = puVar15[2] | 4;
    uVar7 = FUN_ram_02d1b476(0x2760);
    *puVar15 = uVar7;
  }
  bVar1 = false;
  iVar5 = 0;
LAB_ram_02dddfcc:
  do {
    if (iVar4 < 1) {
      return 0;
    }
    pcVar3 = pcVar11;
    if (iVar5 < 0x56) {
      if (bVar1) {
        bVar1 = true;
      }
      else {
        iVar14 = (iVar12 / 4) * 4;
        pcVar8 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
        (*pcVar8)(param_2,pcVar8,iVar14,iVar14 >> 0x1f);
        if (extraout_a1_03 < 0) {
          return 0;
        }
        pcVar11 = param_3 + iVar12 % 4;
        iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                          (param_2,param_3,0x1000,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
        iVar12 = iVar14 + iVar12 % 4;
        bVar1 = iVar5 < 0x1000;
      }
      pcVar3 = pcVar11;
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (bVar2) {
      if ((bVar1) && (iVar5 < 7)) {
        return 0;
      }
      pcVar11 = pcVar3 + 1;
      if (*pcVar3 != '[') {
        iVar5 = iVar5 + -1;
        iVar12 = iVar12 + 1;
        goto LAB_ram_02dddfcc;
      }
      piVar10 = *(int **)(param_1 + 0x150);
      iVar14 = FUN_ram_02ddcfc0(pcVar11,2);
      piVar10 = (int *)(*piVar10 + piVar10[1] * 4);
      *piVar10 = iVar14 * 0x3c;
      iVar6 = FUN_ram_02ddcfc0(pcVar3 + 4,2);
      *piVar10 = iVar6 + iVar14 * 0x3c;
      pcVar3 = pcVar3 + 7;
      iVar5 = iVar5 + -7;
      iVar12 = iVar12 + 7;
      iVar4 = iVar4 + -7;
    }
    if ((bVar1) && (iVar5 < 0x4f)) {
      return 0;
    }
    iVar14 = 0;
    do {
      pcVar11 = pcVar3;
      iVar5 = iVar5 + -1;
      iVar12 = iVar12 + 1;
      if (*pcVar11 == '\r') break;
      iVar6 = **(int **)(param_1 + 0x150) + (*(int **)(param_1 + 0x150))[1] * 0x50 + iVar14;
      iVar14 = iVar14 + 1;
      *(char *)(iVar6 + 0x1e0) = *pcVar11;
      pcVar3 = pcVar11 + 1;
    } while (iVar14 != 0x4f);
    pcVar11 = pcVar11 + 1;
    iVar4 = iVar4 - iVar14;
    *(undefined1 *)
     (iVar14 + **(int **)(param_1 + 0x150) + (*(int **)(param_1 + 0x150))[1] * 0x50 + 0x1e0) = 0;
    iVar14 = *(int *)(*(int *)(param_1 + 0x150) + 4) + 1;
    *(int *)(*(int *)(param_1 + 0x150) + 4) = iVar14;
    if (0x77 < iVar14) {
      return 0;
    }
  } while( true );
}
