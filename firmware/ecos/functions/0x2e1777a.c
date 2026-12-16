// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e17948，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e1777a
// 地址：0x2e1777a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1777a(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0x2c);
  iVar5 = *(int *)(param_1 + 0x794);
  iVar11 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x30) = iVar7 % iVar5;
  if (*(char *)(param_1 + 0x10) == '\x02') {
    return 0;
  }
  if (iVar11 < iVar7) {
    *(int *)(param_1 + 0x2c) = iVar11 + -1;
    *(int *)(param_1 + 0x30) = iVar11 % iVar5 + -1;
    return 0;
  }
  piVar8 = *(int **)(param_1 + 0x780);
  piVar10 = piVar8 + (iVar7 % iVar5) * 6;
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar2 = *(int *)(param_1 + 0x54);
  uVar12 = *piVar10 + uVar1;
  iVar4 = (uint)(uVar12 < uVar1) + piVar10[1] + iVar2;
  if ((iVar4 <= param_4) && ((iVar4 != param_4 || (uVar12 <= param_3)))) {
    iVar3 = (uint)(piVar10[2] + uVar1 < uVar1) + piVar10[3] + iVar2;
    if ((param_4 < iVar3) || ((iVar3 == param_4 && (param_3 < piVar10[2] + uVar1))))
    goto LAB_ram_02e17948;
  }
  if (0 < iVar7) {
    iVar7 = piVar10[-3] + iVar2 + (uint)(piVar10[-4] + uVar1 < uVar1);
    if (((iVar7 <= param_4) && ((iVar7 != param_4 || (piVar10[-4] + uVar1 <= param_3)))) &&
       ((param_4 < iVar4 || ((iVar4 == param_4 && (param_3 < uVar12)))))) goto LAB_ram_02e17948;
  }
  for (iVar7 = 0; iVar7 < iVar11; iVar7 = iVar7 + 1) {
    iVar6 = iVar7 % iVar5;
    iVar3 = (uint)(*piVar8 + uVar1 < uVar1) + piVar8[1] + iVar2;
    if ((param_4 < iVar3) || ((iVar3 == param_4 && (param_3 < *piVar8 + uVar1)))) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (*(int *)(param_1 + 0x58) != 0) {
        (**(code **)(param_1 + 0x60))
                  (*(undefined4 *)(param_1 + 100),unaff_gp + -0x1f0d4,0,2,*(code **)(param_1 + 0x60)
                  );
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x2c) % iVar5;
      return 0;
    }
    piVar9 = piVar8 + iVar6 * 6;
    uVar12 = uVar1 + *piVar9;
    iVar3 = (uint)(uVar12 < uVar1) + piVar9[1] + iVar2;
    if ((iVar3 <= param_4) && ((iVar3 != param_4 || (uVar12 <= param_3)))) {
      iVar13 = (uint)(uVar1 + piVar9[2] < uVar1) + piVar9[3] + iVar2;
      if ((param_4 < iVar13) || ((iVar13 == param_4 && (param_3 < uVar1 + piVar9[2])))) {
        *(int *)(param_1 + 0x2c) = iVar7;
        break;
      }
    }
    if (0 < iVar6) {
      iVar13 = piVar9[-3] + iVar2 + (uint)(piVar9[-4] + uVar1 < uVar1);
      if (((iVar13 <= param_4) && ((iVar13 != param_4 || (piVar9[-4] + uVar1 <= param_3)))) &&
         ((param_4 < iVar3 || ((iVar3 == param_4 && (param_3 < uVar12)))))) {
        *(int *)(param_1 + 0x2c) = iVar7;
        *(int *)(param_1 + 0x30) = iVar6;
        return 0;
      }
    }
  }
  if (iVar7 == iVar11) {
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(param_1 + 0x60))
                (*(undefined4 *)(param_1 + 100),unaff_gp + -0x1f0d4,0,2,*(code **)(param_1 + 0x60));
    }
    *(int *)(param_1 + 0x2c) = iVar7;
    *(undefined1 *)(param_1 + 0x778) = 1;
    *(int *)(param_1 + 0x30) = iVar7 % iVar5;
    return 2;
  }
LAB_ram_02e17948:
  if ((-1 < iVar4) && (-1 < (int)((uint)(piVar10[2] + uVar1 < uVar1) + iVar2 + piVar10[3]))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x2c) % iVar5;
    return 1;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(param_1 + 0x60))
              (*(undefined4 *)(param_1 + 100),unaff_gp + -0x1f0d4,0,2,*(code **)(param_1 + 0x60));
  }
  return 0;
}
