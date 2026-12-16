// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f59054、FUN_00f57e40、FUN_00f1a278、FUN_00f57f28，操作全局量 LAB_00f56e44、LAB_00f56e9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f56bdc
// 地址：0xf56bdc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f56bdc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6,int *param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  bool bVar9;
  uint local_38;

  iVar1 = FUN_00f57ed8(param_1);
  iVar3 = iVar1;
  while (bVar9 = iVar3 != 0, iVar3 = iVar3 + -1, bVar9) {
    iVar1 = (uint)*(byte *)(param_1 + iVar3) + iVar1 * 0x10;
  }
  FUN_00f59054(iVar1,param_7[1]);
  uVar5 = extraout_r1;
  if (extraout_r1 == 0) {
    uVar5 = 1;
  }
  iVar3 = uVar5 * 0x14;
  uVar4 = *(uint *)(*param_7 + iVar3);
  uVar6 = uVar5;
  if (uVar4 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = uVar5;
    if (uVar4 != 0xffffffff) {
      local_38 = 0;
    }
    if ((uVar4 == uVar5) &&
       (iVar1 = FUN_00f57e40(param_1,*(undefined4 *)(*param_7 + iVar3 + 4)), iVar1 == 0)) {
      if ((param_5 == 1) && (param_2 != 0)) {
        if (((code *)param_7[3] != (code *)0x0) &&
           (iVar1 = (*(code *)param_7[3])(*param_7 + iVar3 + 4,param_2,2,param_8), iVar1 != 0)) {
          _DAT_00f9d034 = param_5;
          *param_6 = 0;
          return 0;
        }
        pcVar8 = *(code **)(*param_7 + iVar3 + 0xc);
        if ((pcVar8 != (code *)0x0) && (iVar1 = (*pcVar8)(param_1,param_2,2,param_8), iVar1 != 0)) {
LAB_00f56e44:
          _DAT_00f9d034 = 0x16;
LAB_00f56e9c:
          *param_6 = 0;
          return 0;
        }
        FUN_00f1a278(*(undefined4 *)(*param_7 + iVar3 + 8));
        iVar7 = *param_7;
        uVar2 = FUN_00f57f28(param_2);
        iVar1 = *param_7;
        *(undefined4 *)(iVar7 + iVar3 + 8) = uVar2;
        if (*(int *)(iVar1 + iVar3 + 8) == 0) {
LAB_00f56e90:
          _DAT_00f9d034 = 0xc;
          goto LAB_00f56e9c;
        }
      }
      *param_6 = *param_7 + iVar3 + 4;
      if (uVar4 != 0xffffffff) {
        return uVar4;
      }
    }
    FUN_00f59054(uVar5,param_7[1] + -2);
    uVar4 = extraout_r1_00 + 1;
    do {
      if (uVar4 < uVar6) {
        iVar3 = -uVar4;
      }
      else {
        iVar3 = param_7[1] - uVar4;
      }
      uVar6 = uVar6 + iVar3;
      if (uVar6 == uVar5) break;
      iVar3 = uVar6 * 0x14;
      if ((*(uint *)(*param_7 + iVar3) == uVar5) &&
         (iVar1 = FUN_00f57e40(param_1,*(undefined4 *)(*param_7 + iVar3 + 4)), iVar1 == 0)) {
        if ((param_5 == 1) && (param_2 != 0)) {
          if (((code *)param_7[3] != (code *)0x0) &&
             (iVar1 = (*(code *)param_7[3])(*param_7 + iVar3 + 4,param_2,2,param_8), iVar1 != 0)) {
            _DAT_00f9d034 = param_5;
            *param_6 = 0;
            return 0;
          }
          pcVar8 = *(code **)(*param_7 + iVar3 + 0xc);
          if ((pcVar8 != (code *)0x0) && (iVar1 = (*pcVar8)(param_1,param_2,2,param_8), iVar1 != 0))
          goto LAB_00f56e44;
          FUN_00f1a278(*(undefined4 *)(*param_7 + iVar3 + 8));
          iVar7 = *param_7;
          uVar2 = FUN_00f57f28(param_2);
          iVar1 = *param_7;
          *(undefined4 *)(iVar7 + iVar3 + 8) = uVar2;
          if (*(int *)(iVar1 + iVar3 + 8) == 0) goto LAB_00f56e90;
        }
        *param_6 = *param_7 + iVar3 + 4;
        if (uVar6 != 0xffffffff) {
          return uVar6;
        }
      }
    } while (*(int *)(*param_7 + iVar3) != 0);
  }
  if (param_5 == 1) {
    if (param_7[2] != param_7[1]) {
      iVar3 = *param_7;
      if (local_38 == 0) {
        local_38 = uVar6;
      }
      iVar1 = local_38 * 0x14;
      *(uint *)(iVar3 + iVar1) = uVar5;
      uVar2 = FUN_00f57f28(param_1);
      *(undefined4 *)(iVar3 + iVar1 + 4) = uVar2;
      iVar3 = *param_7;
      uVar2 = FUN_00f57f28(param_2);
      *(undefined4 *)(iVar3 + iVar1 + 8) = uVar2;
      iVar3 = *param_7 + iVar1;
      if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 8) != 0)) {
        param_7[2] = param_7[2] + 1;
        FUN_00f0df74(iVar3 + 4);
        FUN_00f0e1e4(*param_7 + iVar1 + 4);
        if (((code *)param_7[3] == (code *)0x0) ||
           (iVar3 = (*(code *)param_7[3])(*param_7 + iVar1 + 4,param_2,0,param_8), iVar3 == 0)) {
          pcVar8 = *(code **)(*param_7 + iVar1 + 0xc);
          if ((pcVar8 == (code *)0x0) || (iVar3 = (*pcVar8)(param_1,param_2,0,param_8), iVar3 == 0))
          {
            *param_6 = *param_7 + iVar1 + 4;
            return 1;
          }
          FUN_00f5691c(param_7,*param_7 + iVar1 + 4,local_38);
          _DAT_00f9d034 = 0x16;
        }
        else {
          FUN_00f5691c(param_7,*param_7 + iVar1 + 4,local_38);
          _DAT_00f9d034 = param_5;
        }
        goto LAB_00f57054;
      }
    }
    _DAT_00f9d034 = 0xc;
  }
  else {
    _DAT_00f9d034 = 3;
  }
LAB_00f57054:
  *param_6 = 0;
  return 0;
}
