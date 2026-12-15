// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcfafc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd188e
// 地址：0x2dd188e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd188e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0x2d400);
  iVar4 = *(int *)(iVar5 + 0xa5340);
  if ((param_2 != 2) && (param_2 != 4)) {
    if (*(int *)(param_3 + 0x18) != 0) {
      FUN_ram_02dcfafc(param_1,iVar5 + 0xa7728,iVar5 + 0x18c,*(byte *)(iVar4 + 0x38) - 1,
                       param_3 + 0x1c,param_3 + 0xa0,param_3 + 0x120);
    }
    iVar6 = iVar5 + 0xa5388;
    iVar8 = iVar5 + 0xa5420;
    iVar7 = iVar5 + 0xa54b8;
    for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(iVar4 + 0x38); iVar1 = iVar1 + 1) {
      if ((iVar1 == 0) && (piVar2 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7728), *piVar2 == 0)) {
        *piVar2 = iVar6;
        *(int *)(iVar5 + 0xa5414) = iVar8;
        *(int *)(iVar5 + 0xa5418) = iVar7;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2d400);
        piVar2 = (int *)(iVar3 + iVar1 * 4 + 0xa7728);
        if ((*piVar2 == 0) && (iVar1 != 0)) {
          *piVar2 = *(int *)(iVar3 + (iVar1 + 0x29dc9) * 4);
        }
      }
    }
    if ((*(byte *)(iVar4 + 0x38) < 2) &&
       (piVar2 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7728), *piVar2 == 0)) {
      *piVar2 = iVar6;
      iVar1 = *piVar2;
      *(int *)(iVar5 + 0xa5414) = iVar8;
      *(int *)(iVar1 + 0x90) = iVar7;
    }
    iVar1 = *(int *)(param_1 + 0x2d400);
    *(uint *)(iVar1 + 0x18c) = (uint)*(byte *)(iVar4 + 0x38);
    if (param_2 == 1) {
      if (*(int *)(param_3 + 0x1a0) != 0) {
        FUN_ram_02dcfafc(param_1,iVar1 + 0xa77ac,iVar1 + 400,*(byte *)(iVar4 + 0x39) - 1,
                         param_3 + 0x1a4,param_3 + 0x228,param_3 + 0x2a8);
      }
      for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(iVar4 + 0x39); iVar1 = iVar1 + 1) {
        if ((iVar1 == 0) && (piVar2 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa77ac), *piVar2 == 0))
        {
          *piVar2 = iVar6;
          *(int *)(iVar5 + 0xa5414) = iVar8;
          *(int *)(iVar5 + 0xa5418) = iVar7;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x2d400);
          piVar2 = (int *)(iVar3 + iVar1 * 4 + 0xa77ac);
          if (*piVar2 == 0) {
            *piVar2 = *(int *)(iVar3 + (iVar1 + 0x29dea) * 4);
          }
        }
      }
      if ((*(byte *)(iVar4 + 0x39) < 2) &&
         (piVar2 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa77ac), *piVar2 == 0)) {
        *piVar2 = iVar6;
        iVar1 = *piVar2;
        *(int *)(iVar5 + 0xa5414) = iVar8;
        *(int *)(iVar1 + 0x90) = iVar7;
      }
      *(uint *)(*(int *)(param_1 + 0x2d400) + 400) = (uint)*(byte *)(iVar4 + 0x39);
    }
  }
  return;
}
