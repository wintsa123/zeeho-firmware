// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6cea4，操作全局量 LAB_ram_02e6be70、LAB_ram_02e6bed6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6be14
// 地址：0x2e6be14
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6be14(byte *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;

  pbVar4 = param_1;
  while( true ) {
    uVar3 = (uint)(char)*pbVar4;
    pbVar8 = pbVar4 + 1;
    if ((uVar3 != 0x20) && (4 < (uVar3 - 9 & 0xff))) break;
    pbVar4 = pbVar8;
  }
  if (uVar3 == 0x2d) {
    pbVar8 = pbVar4 + 2;
    uVar3 = (uint)(char)pbVar4[1];
    bVar1 = true;
  }
  else {
    if (uVar3 == 0x2b) {
      pbVar8 = pbVar4 + 2;
      uVar3 = (uint)(char)pbVar4[1];
    }
    bVar1 = false;
  }
  if (param_3 == 0) {
    if (uVar3 != 0x30) {
      param_3 = 10;
      goto LAB_ram_02e6be70;
    }
  }
  else if ((param_3 != 0x10) || (uVar3 != 0x30)) goto LAB_ram_02e6be70;
  if ((*pbVar8 & 0xdf) == 0x58) {
    uVar3 = (uint)(char)pbVar8[1];
    param_3 = 0x10;
    pbVar8 = pbVar8 + 2;
  }
  else {
    uVar3 = 0x30;
    if (param_3 == 0) {
      param_3 = 8;
    }
  }
LAB_ram_02e6be70:
  if (bVar1) {
    uVar5 = 0x80000000;
  }
  else {
    uVar5 = 0x7fffffff;
  }
  iVar9 = 0;
  uVar10 = 0;
  do {
    uVar6 = uVar3 - 0x30;
    if (9 < uVar6) {
      if (0x19 < (uVar3 & 0xffffffdf) - 0x41) {
LAB_ram_02e6bed6:
        if (iVar9 < 0) {
          if (bVar1) {
            uVar10 = 0x80000000;
          }
          else {
            uVar10 = 0x7fffffff;
          }
          puVar2 = (undefined4 *)FUN_ram_02e6cea4();
          *puVar2 = 0x22;
        }
        else if (bVar1) {
          uVar10 = -uVar10;
        }
        if (param_2 != (undefined4 *)0x0) {
          if (iVar9 != 0) {
            param_1 = pbVar8 + -1;
          }
          *param_2 = param_1;
        }
        return uVar10;
      }
      if (uVar3 - 0x41 < 0x1a) {
        iVar7 = 0x37;
      }
      else {
        iVar7 = 0x57;
      }
      uVar6 = uVar3 - iVar7;
    }
    if ((int)param_3 <= (int)uVar6) goto LAB_ram_02e6bed6;
    if (iVar9 != -1) {
      if ((uVar5 / param_3 < uVar10) ||
         ((uVar10 == uVar5 / param_3 && ((int)(uVar5 % param_3) < (int)uVar6)))) {
        iVar9 = -1;
      }
      else {
        uVar10 = uVar6 + uVar10 * param_3;
        iVar9 = 1;
      }
    }
    uVar3 = (uint)(char)*pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
}
