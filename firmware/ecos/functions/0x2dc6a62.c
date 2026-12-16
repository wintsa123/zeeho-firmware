// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dc6aa0、LAB_ram_02dc6aca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc6a62
// 地址：0x2dc6a62
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6a62(byte *param_1,int param_2,undefined1 *param_3,uint param_4,int param_5,
                     int param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_gp;

  if ((param_6 == 0) && (param_3 = param_3 + (param_4 >> 2), (param_4 & 3) != 0)) {
    param_3 = param_3 + 1;
  }
  iVar8 = 0;
  iVar5 = 0;
  uVar11 = 0;
  uVar2 = 0;
  uVar10 = 0;
  uVar3 = 0;
LAB_ram_02dc6aa0:
  if (uVar10 < 0x18) goto code_r0x02dc6aa4;
  goto LAB_ram_02dc6aca;
code_r0x02dc6aa4:
  pbVar1 = param_1 + 1;
  uVar3 = uVar3 | (uint)*param_1 << (0x18 - uVar10 & 0x1f);
  param_2 = param_2 + -1;
  uVar10 = uVar10 + 8;
  param_1 = pbVar1;
  if (*(byte **)(*(int *)(unaff_gp + -0x1e1a8) + 0x30) <= pbVar1) {
    param_1 = *(byte **)(*(int *)(unaff_gp + -0x1e1a8) + 0x2c);
  }
  if (param_2 == 0) {
LAB_ram_02dc6aca:
    if (uVar3 < 0x40000000) {
      if (uVar3 < 0x10000000) {
        if (uVar3 < 0x4000000) {
          if (uVar3 < 0x1000000) {
            uVar4 = param_4 - uVar2;
            uVar2 = param_4;
          }
          else {
            uVar4 = uVar3 >> 0x12;
            uVar2 = uVar2 + uVar4 & 0xffff;
          }
          uVar6 = uVar3 >> 0x10 & 3;
          iVar7 = 0x10;
        }
        else {
          uVar4 = uVar3 >> 0x16;
          uVar6 = uVar3 >> 0x14 & 3;
          uVar2 = uVar2 + uVar4 & 0xffff;
          iVar7 = 0xc;
        }
      }
      else {
        uVar4 = uVar3 >> 0x1a;
        uVar6 = uVar3 >> 0x18 & 3;
        uVar2 = uVar2 + uVar4 & 0xffff;
        iVar7 = 8;
      }
    }
    else {
      uVar4 = uVar3 >> 0x1e;
      uVar6 = uVar3 >> 0x1c & 3;
      uVar2 = uVar2 + uVar4 & 0xffff;
      iVar7 = 4;
    }
    uVar10 = uVar10 - iVar7;
    uVar3 = uVar3 << iVar7;
    if (((param_4 < uVar2) || (param_4 < uVar4)) || (0x438 < uVar4)) {
      return;
    }
    do {
      if (uVar4 == 0) goto LAB_ram_02dc6b74;
      uVar9 = 6 - iVar8;
      iVar8 = iVar8 + 2;
      uVar11 = uVar11 | uVar6 << (uVar9 & 0x1f);
      if (7 < iVar8) {
        *param_3 = (char)uVar11;
        param_3 = param_3 + 1;
        uVar11 = 0;
        iVar8 = 0;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (iVar8 != 0) {
      *param_3 = (char)uVar11;
    }
LAB_ram_02dc6b74:
    if (uVar2 == param_4) {
      if (iVar8 != 0) {
        param_3 = param_3 + 1;
      }
      if ((uVar10 & 7) != 0) {
        uVar3 = uVar3 << (uVar10 & 7);
        uVar10 = uVar10 & 0xfffffff8;
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + (param_4 >> 2 & 0xffff);
      if ((param_4 & 3) != 0) {
        param_3 = param_3 + 1;
      }
      if (iVar5 == param_5) {
        return;
      }
      iVar8 = 0;
      uVar11 = 0;
      uVar2 = 0;
    }
  }
  goto LAB_ram_02dc6aa0;
}
