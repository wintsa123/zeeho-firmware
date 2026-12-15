// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0xffff。
// 名称：FUN_ram_02d352bc
// 地址：0x2d352bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d352bc(int param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6,
                     uint param_7)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  iVar3 = 0;
  iVar8 = 0;
  for (; (param_7 & 0x80000000) == 0; param_7 = param_7 << 1 | 1) {
    iVar8 = iVar8 + 1;
  }
  uVar5 = 1;
  uVar10 = 0x11 - iVar8;
  *param_5 = 0;
  param_5[1] = 1;
  for (; iVar3 < param_3; iVar3 = iVar3 + 1) {
    iVar8 = (int)*(short *)(param_2 + iVar3 * 2);
    uVar5 = uVar5 + (iVar8 * iVar8 >> (param_6 & 0x1f));
  }
  iVar3 = -1;
  uVar1 = 0;
  uVar6 = 0;
  iVar8 = -1;
  for (iVar9 = 0; iVar9 < param_4; iVar9 = iVar9 + 1) {
    iVar4 = *(int *)(param_1 + iVar9 * 4);
    iVar7 = iVar8;
    if (0 < iVar4) {
      if ((int)uVar10 < 1) {
        sVar2 = (short)(iVar4 << (-uVar10 & 0x1f));
      }
      else {
        sVar2 = (short)(iVar4 >> (uVar10 & 0x1f));
      }
      iVar4 = (int)(short)((int)sVar2 * (int)sVar2 >> 0xf);
      if (((int)(iVar3 * (uVar5 & 0xffff)) >> 0xf) + iVar3 * ((int)uVar5 >> 0x10) * 2 <
          ((int)(iVar4 * (uVar1 & 0xffff)) >> 0xf) + iVar4 * ((int)uVar1 >> 0x10) * 2) {
        if (((int)(iVar8 * (uVar5 & 0xffff)) >> 0xf) + iVar8 * ((int)uVar5 >> 0x10) * 2 <
            ((int)(iVar4 * (uVar6 & 0xffff)) >> 0xf) + ((int)uVar6 >> 0x10) * iVar4 * 2) {
          param_5[1] = *param_5;
          *param_5 = iVar9;
          uVar1 = uVar6;
          uVar6 = uVar5;
          iVar7 = iVar4;
          iVar3 = iVar8;
        }
        else {
          param_5[1] = iVar9;
          uVar1 = uVar5;
          iVar3 = iVar4;
        }
      }
    }
    iVar8 = (int)*(short *)(param_2 + param_3 * 2 + iVar9 * 2);
    iVar4 = (int)*(short *)(param_2 + iVar9 * 2);
    iVar8 = uVar5 + ((iVar8 * iVar8 >> (param_6 & 0x1f)) - (iVar4 * iVar4 >> (param_6 & 0x1f)));
    uVar5 = iVar8 * (uint)(0 < iVar8) | (uint)(iVar8 < 1);
    iVar8 = iVar7;
  }
  return;
}
