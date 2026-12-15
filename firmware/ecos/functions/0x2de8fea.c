// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x410、0x2d0、0xe000。
// 名称：FUN_ram_02de8fea
// 地址：0x2de8fea
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de8fea(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;

  piVar8 = (int *)(*(int *)(param_1 + 0x410) + param_2 * 0x38);
  iVar4 = piVar8[8];
  iVar6 = piVar8[9];
  iVar3 = *(int *)(param_1 + 0x2d0);
  uVar1 = iVar4 + 1;
  uVar9 = iVar6 + 1;
  if (param_3 == 0) {
    if (((*(uint *)(iVar6 * 4 + iVar3 + 4) ^ *(uint *)(iVar3 + iVar6 * 4)) & 0xe000) == 0) {
      uVar9 = iVar6 + 2;
    }
    if (((*(uint *)(iVar4 * 4 + iVar3 + 4) ^ *(uint *)(iVar3 + iVar4 * 4)) & 0xe000) == 0) {
      uVar1 = iVar4 + 2;
    }
  }
  else {
    uVar2 = uVar1;
    if (((*(uint *)(iVar4 * 4 + iVar3 + 4) ^ *(uint *)(iVar3 + iVar4 * 4)) & 0xe000) == 0) {
      uVar2 = iVar4 + 2;
    }
    uVar1 = uVar9;
    uVar9 = uVar2;
    if (((*(uint *)(iVar6 * 4 + iVar3 + 4) ^ *(uint *)(iVar3 + iVar6 * 4)) & 0xe000) == 0) {
      uVar1 = iVar6 + 2;
    }
  }
  iVar4 = 0;
  while (uVar9 < uVar1) {
    uVar7 = *(uint *)(iVar3 + uVar9 * 4);
    uVar5 = *(uint *)(iVar3 + uVar9 * 4 + 4);
    uVar2 = uVar9 + 1;
    if (((uVar5 ^ uVar7) & 0xe000) == 0) {
      if ((uVar7 & 0xf000) == 0xf000) {
        uVar7 = uVar7 & 0xfff;
      }
      else {
        uVar7 = uVar7 & 0x1fff;
      }
      uVar7 = (uVar5 & 0x1fff) + uVar7 * 0x1fff;
      uVar2 = uVar9 + 2;
    }
    else {
      uVar7 = uVar7 & 0x1fff;
    }
    iVar4 = iVar4 + uVar7;
    uVar9 = uVar2;
  }
  if (param_3 == 0) {
    return ((piVar8[4] + *piVar8) - piVar8[6]) - iVar4;
  }
  return iVar4 + ((*piVar8 + piVar8[4]) - piVar8[6]);
}
