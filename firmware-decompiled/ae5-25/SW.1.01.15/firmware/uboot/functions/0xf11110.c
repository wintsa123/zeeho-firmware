// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f10e70、FUN_00f19ce4、FUN_00f11054、FUN_00f10fa0，使用字符串 "cannot add second partition at offset 0 "，并访问全局量 DAT_00f83bc4，根据条件分支处理。
// 名称：FUN_00f11110
// 地址：0xf11110
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f11110(int param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;

  iVar4 = *(int *)(param_1 + 0x10);
  param_2[0xb] = param_1;
  if (iVar4 == param_1 + 0x10) {
    *(int **)(iVar4 + 4) = param_2;
    *param_2 = iVar4;
    param_2[1] = iVar4;
    *(int **)(param_1 + 0x10) = param_2;
  }
  else {
    if (param_1 == _DAT_00f833a8) {
      iVar4 = FUN_00f10e70(param_1,DAT_00f83bc4);
    }
    else {
      iVar4 = 0;
    }
    for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)(param_1 + 0x10);
        piVar2 = (int *)*piVar2) {
      uVar3 = param_2[6];
      uVar5 = param_2[7];
      uVar6 = piVar2[6];
      uVar7 = piVar2[7];
      bVar10 = uVar7 <= uVar5;
      bVar9 = uVar5 == uVar7;
      if (bVar9) {
        bVar10 = uVar6 <= uVar3;
      }
      if (bVar9 && uVar3 == uVar6) {
        uVar6 = uVar3;
        uVar7 = uVar5;
        if (uVar3 == 0 && uVar5 == 0) {
          FUN_00f19ce4("cannot add second partition at offset 0\n");
          return 1;
        }
LAB_00f111a4:
        piVar8 = (int *)piVar2[1];
        piVar2[1] = (int)param_2;
        *param_2 = (int)piVar2;
        param_2[1] = (int)piVar8;
        sVar1 = *(short *)(param_1 + 0xc);
        *piVar8 = (int)param_2;
        *(short *)(param_1 + 0xc) = sVar1 + 1;
        if (iVar4 != 0) {
          uVar3 = *(uint *)(iVar4 + 0x1c);
          bVar10 = uVar3 <= uVar7;
          if (uVar7 == uVar3) {
            bVar10 = *(uint *)(iVar4 + 0x18) <= uVar6;
          }
          if (!bVar10 || uVar7 == uVar3 && uVar6 == *(uint *)(iVar4 + 0x18)) {
            DAT_00f83bc4 = DAT_00f83bc4 + '\x01';
            FUN_00f11054();
            return 0;
          }
        }
        goto LAB_00f11214;
      }
      if (!bVar10 || bVar9 && uVar3 == uVar6) goto LAB_00f111a4;
    }
    piVar8 = *(int **)(param_1 + 0x14);
    *(int **)(param_1 + 0x14) = param_2;
    *param_2 = (int)piVar2;
    param_2[1] = (int)piVar8;
    *piVar8 = (int)param_2;
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
LAB_00f11214:
  FUN_00f10fa0();
  return 0;
}
