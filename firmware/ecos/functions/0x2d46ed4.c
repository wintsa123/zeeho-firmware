// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44ea0，操作全局量 LAB_ram_02d46fc4、LAB_ram_02d46fbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d46ed4
// 地址：0x2d46ed4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d46ed4(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;

  puVar10 = param_1 + param_3 + -1;
  iVar12 = 0x14;
  puVar7 = param_1 + 1;
  do {
    iVar4 = (int)(short)*param_1 - (int)(short)*param_2;
    iVar6 = 0;
    puVar11 = puVar7;
    for (iVar5 = 1; iVar5 < param_3; iVar5 = iVar5 + 1) {
      iVar8 = (int)(short)*puVar11 - ((int)(short)param_2[iVar5] + (int)(short)puVar11[-1]);
      if (iVar8 < iVar4) {
        iVar4 = iVar8;
        iVar6 = iVar5;
      }
      puVar11 = puVar11 + 1;
    }
    uVar1 = param_2[param_3];
    iVar5 = 0x8000 - ((int)(short)*puVar10 + (int)(short)uVar1);
    if (iVar5 < iVar4) {
      iVar6 = param_3;
      iVar4 = iVar5;
    }
    if (-1 < iVar4) {
      return;
    }
    if (iVar6 == 0) {
      *param_1 = *param_2;
    }
    else if (iVar6 == param_3) {
      *puVar10 = 0x8000 - uVar1;
    }
    else {
      iVar5 = 0;
      for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
        iVar5 = iVar5 + (short)param_2[iVar4];
      }
      iVar9 = (int)(short)param_2[iVar6] >> 1;
      iVar5 = iVar5 + iVar9;
      iVar8 = 0x8000;
      for (iVar4 = param_3; iVar6 < iVar4; iVar4 = iVar4 + -1) {
        iVar8 = iVar8 - (short)param_2[iVar4];
      }
      iVar8 = iVar8 - iVar9;
      iVar4 = ((int)(short)param_1[iVar6 + -1] + (int)(short)param_1[iVar6] >> 1) +
              ((int)(short)param_1[iVar6 + -1] + (int)(short)param_1[iVar6] & 1U);
      if (iVar8 < iVar5) {
        if (iVar5 < iVar4) {
LAB_ram_02d46fc4:
          sVar3 = (short)iVar5;
        }
        else {
          if (iVar4 < iVar8) goto LAB_ram_02d46fbc;
LAB_ram_02d46fc8:
          sVar3 = (short)iVar4;
        }
      }
      else {
        if (iVar4 <= iVar8) {
          if (iVar5 <= iVar4) goto LAB_ram_02d46fc8;
          goto LAB_ram_02d46fc4;
        }
LAB_ram_02d46fbc:
        sVar3 = (short)iVar8;
      }
      uVar1 = sVar3 - (short)iVar9;
      param_1[iVar6 + -1] = uVar1;
      param_1[iVar6] = uVar1 + param_2[iVar6];
    }
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) {
      FUN_ram_02d44ea0(param_1,param_3);
      uVar1 = *param_2;
      uVar2 = *param_1;
      *param_1 = uVar2 * ((short)uVar1 <= (short)uVar2) | uVar1 * ((short)uVar2 < (short)uVar1);
      for (iVar12 = 1; iVar12 < param_3; iVar12 = iVar12 + 1) {
        uVar1 = *puVar7;
        iVar4 = (int)(short)puVar7[-1] + (int)(short)param_2[iVar12];
        if (iVar4 < 0x8000) {
          if (iVar4 < -0x8000) {
            sVar3 = -0x8000;
          }
          else {
            sVar3 = (short)iVar4;
          }
        }
        else {
          sVar3 = 0x7fff;
        }
        *puVar7 = sVar3 * (ushort)((short)uVar1 <= sVar3) | uVar1 * (sVar3 < (short)uVar1);
        puVar7 = puVar7 + 1;
      }
      iVar12 = 0x8000 - (short)param_2[param_3];
      uVar1 = *puVar10;
      *puVar10 = (short)iVar12 * (ushort)(iVar12 < (short)uVar1) | uVar1 * ((short)uVar1 <= iVar12);
      param_1 = param_1 + param_3 + -2;
      param_2 = param_2 + param_3 + -1;
      for (param_3 = param_3 + -2; -1 < param_3; param_3 = param_3 + -1) {
        uVar1 = *param_2;
        param_2 = param_2 + -1;
        iVar12 = (int)(short)param_1[1] - (int)(short)uVar1;
        uVar1 = *param_1;
        *param_1 = (short)iVar12 * (ushort)(iVar12 < (short)uVar1) |
                   uVar1 * ((short)uVar1 <= iVar12);
        param_1 = param_1 + -1;
      }
      return;
    }
  } while( true );
}
