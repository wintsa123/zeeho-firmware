// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fff、0xffff、0x8000。
// 名称：FUN_ram_02d3969e
// 地址：0x2d3969e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3969e(int param_1,uint *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar12 = -*param_3 & 0x3fff;
  uVar6 = -param_3[1] & 0x3fff;
  iVar9 = (int)(short)(-*param_3 >> 0xe);
  iVar10 = (int)(short)(-param_3[1] >> 0xe);
  for (iVar11 = 0; iVar11 < param_6; iVar11 = iVar11 + 1) {
    iVar7 = (int)*(short *)(param_1 + iVar11 * 2);
    uVar2 = (((int)((*param_2 & 0xffff) * iVar7) >> 0x10) + ((int)*param_2 >> 0x10) * iVar7 +
            *param_4) * 4;
    uVar4 = uVar2 & 0xffff;
    iVar8 = (int)uVar2 >> 0x10;
    iVar5 = ((int)(uVar4 * iVar9) >> 0x10) + iVar8 * iVar9 +
            (((int)(((int)(uVar4 * uVar12) >> 0x10) + iVar8 * uVar12) >> 0xd) + 1 >> 1) + param_4[1]
    ;
    *param_4 = iVar5;
    iVar3 = (int)(uVar2 + 0x3fff) >> 0xe;
    *param_4 = ((int)((param_2[1] & 0xffff) * iVar7) >> 0x10) + ((int)param_2[1] >> 0x10) * iVar7 +
               iVar5;
    iVar5 = ((int)(uVar4 * iVar10) >> 0x10) + iVar8 * iVar10 +
            (((int)(((int)(uVar4 * uVar6) >> 0x10) + iVar8 * uVar6) >> 0xd) + 1 >> 1);
    param_4[1] = iVar5;
    param_4[1] = iVar5 + ((int)((param_2[2] & 0xffff) * iVar7) >> 0x10) +
                         ((int)param_2[2] >> 0x10) * iVar7;
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x8000) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = (undefined2)iVar3;
      }
    }
    else {
      uVar1 = 0x7fff;
    }
    *(undefined2 *)(param_5 + iVar11 * 2) = uVar1;
  }
  return;
}
