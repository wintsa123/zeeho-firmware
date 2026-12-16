// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dcfc02、LAB_ram_02dcfc1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcfafc
// 地址：0x2dcfafc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcfafc(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                     int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;

  iVar1 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5340);
  iVar12 = *(int *)(iVar1 + 0x54);
  if (*(char *)(iVar1 + 0x26) == '\0') {
    iVar1 = *(int *)(iVar1 + 0x132c4);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x132c4) << 1;
    iVar12 = iVar12 * 2 + 1;
  }
  puVar7 = (undefined4 *)(param_2 + param_4 * 4);
  iVar3 = 0;
  iVar6 = param_4 + 1;
  iVar2 = iVar12;
  do {
    uVar4 = *(uint *)(param_5 + iVar3 * 4);
    if (uVar4 == 3) {
      *param_3 = param_4 + 1;
      return;
    }
    if (uVar4 < 2) {
      uVar9 = *(uint *)(param_6 + iVar3 * 4);
      if (uVar4 == 0) {
        iVar2 = iVar2 + ~uVar9;
        if (iVar2 < 0) {
          iVar2 = iVar2 + iVar1;
        }
      }
      else {
        iVar2 = iVar2 + uVar9 + 1;
        if (iVar1 <= iVar2) {
          iVar2 = iVar2 - iVar1;
        }
      }
      if (iVar12 < iVar2) {
        iVar11 = iVar2 - iVar1;
      }
      else {
        iVar11 = iVar2;
      }
      iVar10 = *(int *)(param_1 + 0x2d400);
      piVar13 = (int *)(iVar10 + 0xa7b98);
      for (iVar15 = 0; iVar15 < (int)(uint)*(byte *)(iVar10 + 0xa7c3a); iVar15 = iVar15 + 1) {
        if (*(char *)(*(int *)(iVar10 + 0xa5340) + 0x26) == '\0') {
          if (*(char *)(*piVar13 + 1) == '\x03') {
            iVar5 = *(int *)(*piVar13 + 0x20);
LAB_ram_02dcfc02:
            if ((*(char *)(iVar5 + 0x28) == '\0') && (*(int *)(iVar5 + 0x14) == iVar11))
            goto LAB_ram_02dcfc1c;
          }
        }
        else {
          iVar8 = *piVar13;
          if ((((*(byte *)(iVar8 + 1) & 1) != 0) &&
              (iVar5 = *(int *)(iVar8 + 0x24), *(char *)(iVar5 + 0x28) == '\0')) &&
             (*(int *)(iVar5 + 0x14) == iVar11)) goto LAB_ram_02dcfc1c;
          if ((*(byte *)(iVar8 + 1) & 2) != 0) {
            iVar5 = *(int *)(iVar8 + 0x28);
            goto LAB_ram_02dcfc02;
          }
        }
        piVar13 = piVar13 + 1;
      }
      iVar5 = 0;
LAB_ram_02dcfc1c:
      puVar14 = puVar7;
      for (iVar10 = iVar6; iVar3 < iVar10; iVar10 = iVar10 + -1) {
        puVar14[1] = *puVar14;
        puVar14 = puVar14 + -1;
      }
      *(int *)(param_2 + iVar3 * 4) = iVar5;
      iVar15 = iVar3 + 1;
      iVar10 = iVar15;
      for (; iVar15 <= iVar6; iVar15 = iVar15 + 1) {
        iVar8 = *(int *)(param_2 + iVar15 * 4);
        if ((iVar8 != 0) &&
           ((*(char *)(iVar8 + 0x28) != '\0' || (*(int *)(iVar8 + 0x14) != iVar11)))) {
          *(int *)(param_2 + iVar10 * 4) = iVar8;
          iVar10 = iVar10 + 1;
        }
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x2d400);
      iVar10 = *(int *)(param_7 + iVar3 * 4);
      piVar13 = (int *)(iVar11 + 0xa7be8);
      for (iVar15 = 0; iVar15 < (int)(uint)*(byte *)(iVar11 + 0xa7c3b); iVar15 = iVar15 + 1) {
        if (*(char *)(*(int *)(iVar11 + 0xa5340) + 0x26) == '\0') {
          if (*(char *)(*piVar13 + 1) == '\x03') {
            iVar5 = *(int *)(*piVar13 + 0x20);
LAB_ram_02dcfcc4:
            if ((*(char *)(iVar5 + 0x28) != '\0') && (*(int *)(iVar5 + 0x18) == iVar10))
            goto LAB_ram_02dcfcde;
          }
        }
        else {
          iVar8 = *piVar13;
          if ((((*(byte *)(iVar8 + 1) & 1) != 0) &&
              (iVar5 = *(int *)(iVar8 + 0x24), *(char *)(iVar5 + 0x28) != '\0')) &&
             (*(int *)(iVar5 + 0x18) == iVar10)) goto LAB_ram_02dcfcde;
          if ((*(byte *)(iVar8 + 1) & 2) != 0) {
            iVar5 = *(int *)(iVar8 + 0x28);
            goto LAB_ram_02dcfcc4;
          }
        }
        piVar13 = piVar13 + 1;
      }
      iVar5 = 0;
LAB_ram_02dcfcde:
      puVar14 = puVar7;
      for (iVar11 = iVar6; iVar3 < iVar11; iVar11 = iVar11 + -1) {
        puVar14[1] = *puVar14;
        puVar14 = puVar14 + -1;
      }
      *(int *)(param_2 + iVar3 * 4) = iVar5;
      iVar15 = iVar3 + 1;
      iVar11 = iVar15;
      for (; iVar15 <= iVar6; iVar15 = iVar15 + 1) {
        iVar8 = *(int *)(param_2 + iVar15 * 4);
        if ((iVar8 != 0) &&
           ((*(char *)(iVar8 + 0x28) == '\0' || (*(int *)(iVar8 + 0x18) != iVar10)))) {
          *(int *)(param_2 + iVar11 * 4) = iVar8;
          iVar11 = iVar11 + 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
