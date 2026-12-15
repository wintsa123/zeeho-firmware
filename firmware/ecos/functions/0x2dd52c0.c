// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea4c04、DAT_ram_02ea4bc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd52c0
// 地址：0x2dd52c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd52c0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_2 + 0x10);
  iVar5 = *(int *)(param_3 + 0x28);
  if ((iVar9 == 0) && (iVar5 == 0)) {
    iVar5 = *(int *)(param_1 + 0x2d400);
    *(undefined **)(iVar5 + 0xa80f0) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa80f4) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa80f8) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa80fc) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa8100) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa8104) = &DAT_ram_02ea4c04;
    *(undefined **)(iVar5 + 0xa8108) = &DAT_ram_02ea4bc4;
    *(undefined **)(iVar5 + 0xa810c) = &DAT_ram_02ea4bc4;
    return;
  }
  if (iVar5 != 0) {
    iVar8 = param_3 + -0xd4;
    iVar4 = param_3 + 0x4c;
    iVar3 = 0;
    piVar1 = (int *)(param_3 + 300);
    piVar2 = (int *)(param_1 + 0x2d400);
    do {
      if (iVar3 < 6) {
        if (piVar1[-0x40] == 0) {
          if ((iVar3 == 0) || (iVar3 == 3)) {
            iVar7 = *piVar2;
            if (iVar3 != 0) {
LAB_ram_02dd538e:
              puVar6 = &DAT_ram_02ea4c94;
              goto LAB_ram_02dd53d0;
            }
LAB_ram_02dd5398:
            puVar6 = &DAT_ram_02ea4ca4;
            goto LAB_ram_02dd53d0;
          }
          *(undefined4 *)(*piVar2 + (iVar3 + 0x2a03c) * 4) =
               *(undefined4 *)(*piVar2 + (iVar3 + 0x2a03b) * 4);
        }
        else {
          if (*piVar1 != 0) {
            iVar7 = *piVar2;
            if (2 < iVar3) goto LAB_ram_02dd538e;
            goto LAB_ram_02dd5398;
          }
          *(int *)(*piVar2 + (iVar3 + 0x2a03c) * 4) = iVar4;
        }
      }
      else {
        if ((piVar1[-0x40] != 0) && (*piVar1 == 0)) {
          *(int *)(*piVar2 + (iVar3 + 0x2a03c) * 4) = iVar8;
          goto LAB_ram_02dd53e4;
        }
        iVar7 = *piVar2;
        if (iVar3 == 6) {
          puVar6 = &DAT_ram_02ea4c54;
        }
        else {
          puVar6 = &DAT_ram_02ea4c14;
        }
LAB_ram_02dd53d0:
        *(undefined **)(iVar7 + (iVar3 + 0x2a03c) * 4) = puVar6;
      }
LAB_ram_02dd53e4:
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0x40;
      iVar4 = iVar4 + 0x10;
      piVar1 = piVar1 + 1;
    } while (iVar3 != 8);
  }
  if (iVar9 == 0) {
    return;
  }
  iVar3 = param_2 + -0xec;
  iVar4 = param_2 + 0x34;
  piVar1 = (int *)(param_1 + 0x2d400);
  piVar2 = (int *)(param_2 + 0x14);
  iVar9 = 0;
  do {
    if (iVar9 < 6) {
      if (*piVar2 == 0) {
        if (iVar9 == 0) {
          if (iVar5 == 0) {
            iVar8 = *piVar1;
LAB_ram_02dd5496:
            puVar6 = &DAT_ram_02ea4ca4;
            goto LAB_ram_02dd546e;
          }
        }
        else if (iVar9 == 3) {
          if (iVar5 == 0) {
            iVar8 = *piVar1;
            goto LAB_ram_02dd54a4;
          }
        }
        else {
          *(undefined4 *)(*piVar1 + (iVar9 + 0x2a03c) * 4) =
               *(undefined4 *)(*piVar1 + (iVar9 + 0x2a03b) * 4);
        }
      }
      else if (piVar2[0x40] == 0) {
        *(int *)(*piVar1 + (iVar9 + 0x2a03c) * 4) = iVar4;
      }
      else {
        iVar8 = *piVar1;
        if (iVar9 < 3) goto LAB_ram_02dd5496;
LAB_ram_02dd54a4:
        puVar6 = &DAT_ram_02ea4c94;
LAB_ram_02dd546e:
        *(undefined **)(iVar8 + (iVar9 + 0x2a03c) * 4) = puVar6;
      }
    }
    else if (*piVar2 == 0) {
      if (iVar5 == 0) {
LAB_ram_02dd5456:
        iVar8 = *piVar1;
        if (iVar9 == 6) {
          puVar6 = &DAT_ram_02ea4c54;
        }
        else {
          puVar6 = &DAT_ram_02ea4c14;
        }
        goto LAB_ram_02dd546e;
      }
    }
    else {
      if (piVar2[0x40] != 0) goto LAB_ram_02dd5456;
      *(int *)(*piVar1 + (iVar9 + 0x2a03c) * 4) = iVar3;
    }
    iVar9 = iVar9 + 1;
    iVar3 = iVar3 + 0x40;
    iVar4 = iVar4 + 0x10;
    piVar2 = piVar2 + 1;
    if (iVar9 == 8) {
      return;
    }
  } while( true );
}
