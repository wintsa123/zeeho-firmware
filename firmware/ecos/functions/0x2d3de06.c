// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3ddb2、FUN_ram_02d3dd5c，操作全局量 LAB_ram_02d3dfa4、LAB_ram_02d3e000，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3de06
// 地址：0x2d3de06
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3de06(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,short *param_6
                     ,int *param_7,undefined4 *param_8)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;

  if ((param_6 == (short *)0x0) || (param_2 < 0)) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xfffffffc;
  }
  iVar4 = FUN_ram_02d3ddb2(param_1,48000);
  bVar1 = *param_1;
  pbVar10 = param_1 + 1;
  uVar11 = param_2 - 1;
  if ((bVar1 & 3) == 1) {
    if (param_3 == 0) {
      if ((uVar11 & 1) != 0) {
        return 0xfffffffc;
      }
      uVar5 = (int)uVar11 >> 1;
      *param_6 = (short)uVar5;
      uVar8 = 2;
      iVar4 = 0;
      goto LAB_ram_02d3dfa4;
    }
    iVar4 = 0;
    uVar8 = 2;
    uVar9 = uVar11;
LAB_ram_02d3e000:
    bVar3 = true;
  }
  else {
    if ((bVar1 & 3) == 0) {
      iVar4 = 0;
      uVar8 = 1;
      uVar5 = uVar11;
    }
    else if ((bVar1 & 3) == 2) {
      iVar4 = FUN_ram_02d3dd5c(pbVar10,uVar11,param_6);
      iVar14 = (int)*param_6;
      uVar11 = uVar11 - iVar4;
      if (iVar14 < 0) {
        return 0xfffffffc;
      }
      if ((int)uVar11 < iVar14) {
        return 0xfffffffc;
      }
      pbVar10 = pbVar10 + iVar4;
      iVar4 = 0;
      uVar8 = 2;
      uVar5 = uVar11 - iVar14;
    }
    else {
      if (uVar11 == 0) {
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      pbVar10 = param_1 + 2;
      uVar8 = bVar2 & 0x3f;
      if ((bVar2 & 0x3f) == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < (int)(iVar4 * uVar8)) {
        return 0xfffffffc;
      }
      uVar9 = param_2 - 2;
      iVar4 = 0;
      if ((bVar2 & 0x40) != 0) {
        do {
          if ((int)uVar9 < 1) {
            return 0xfffffffc;
          }
          uVar5 = (uint)*pbVar10;
          pbVar10 = pbVar10 + 1;
          if (uVar5 == 0xff) {
            uVar13 = 0xfe;
          }
          else {
            uVar13 = uVar5;
          }
          uVar9 = (uVar9 - 1) - uVar13;
          iVar4 = iVar4 + uVar13;
        } while (uVar5 == 0xff);
      }
      if ((int)uVar9 < 0) {
        return 0xfffffffc;
      }
      if (-1 < (char)bVar2) {
        if (param_3 != 0) goto LAB_ram_02d3e000;
        uVar5 = (int)uVar9 / (int)uVar8;
        if (uVar5 * uVar8 != uVar9) {
          return 0xfffffffc;
        }
        for (iVar14 = 0; iVar14 < (int)(uVar8 - 1); iVar14 = iVar14 + 1) {
          param_6[iVar14] = (short)uVar5;
        }
        goto LAB_ram_02d3dfa4;
      }
      psVar12 = param_6;
      uVar5 = uVar9;
      for (iVar14 = 0; iVar14 < (int)(uVar8 - 1); iVar14 = iVar14 + 1) {
        iVar6 = FUN_ram_02d3dd5c(pbVar10,uVar9,psVar12);
        iVar7 = (int)*psVar12;
        psVar12 = psVar12 + 1;
        uVar9 = uVar9 - iVar6;
        if (iVar7 < 0) {
          return 0xfffffffc;
        }
        if ((int)uVar9 < iVar7) {
          return 0xfffffffc;
        }
        pbVar10 = pbVar10 + iVar6;
        uVar5 = uVar5 - (iVar7 + iVar6);
      }
      uVar11 = uVar9;
      if ((int)uVar5 < 0) {
        return 0xfffffffc;
      }
    }
    if (param_3 == 0) {
LAB_ram_02d3dfa4:
      if (0x4fb < (int)uVar5) {
        return 0xfffffffc;
      }
      param_6[uVar8 - 1] = (short)uVar5;
      goto LAB_ram_02d3dfb4;
    }
    bVar3 = false;
    uVar9 = uVar11;
    uVar11 = uVar5;
  }
  psVar12 = param_6 + (uVar8 - 1);
  iVar14 = FUN_ram_02d3dd5c(pbVar10,uVar9,psVar12);
  iVar6 = (int)*psVar12;
  if ((-1 < iVar6) && (iVar6 <= (int)(uVar9 - iVar14))) {
    pbVar10 = pbVar10 + iVar14;
    if (bVar3) {
      if ((int)(iVar6 * uVar8) <= (int)(uVar9 - iVar14)) {
        for (iVar14 = 0; iVar14 < (int)(uVar8 - 1); iVar14 = iVar14 + 1) {
          param_6[iVar14] = *psVar12;
        }
LAB_ram_02d3dfb4:
        if (param_7 != (int *)0x0) {
          *param_7 = (int)pbVar10 - (int)param_1;
        }
        uVar11 = 0;
        do {
          if (param_5 != 0) {
            *(byte **)(param_5 + uVar11 * 4) = pbVar10;
          }
          psVar12 = param_6 + uVar11;
          uVar11 = uVar11 + 1;
          pbVar10 = pbVar10 + *psVar12;
        } while (uVar11 != uVar8);
        if (param_8 != (undefined4 *)0x0) {
          *param_8 = pbVar10 + (iVar4 - (int)param_1);
        }
        if (param_4 != (byte *)0x0) {
          *param_4 = bVar1;
        }
        return uVar8;
      }
    }
    else if (iVar6 + iVar14 <= (int)uVar11) goto LAB_ram_02d3dfb4;
  }
  return 0xfffffffc;
}
