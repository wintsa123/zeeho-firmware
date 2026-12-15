// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e180e6，操作全局量 LAB_ram_02e183ce、LAB_ram_02e18406，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1834e
// 地址：0x2e1834e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1834e(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int extraout_a1;
  int extraout_a1_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_34;

  uVar1 = *(uint *)(param_1 + 0x80);
  if (*(char *)(param_1 + 0x730) == '\0') {
    uVar3 = uVar1 & 0x7f;
    *param_2 = uVar3;
    if (uVar3 != 0) {
      *(uint *)(param_1 + 0x80) = uVar1 - uVar3;
      *(int *)(param_1 + 0x84) = (int)(uVar1 - uVar3) >> 0x1f;
    }
    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),(undefined4 *)(param_1 + 0x68),
                     *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),0);
    if (-1 < extraout_a1_00) {
      iVar4 = 0;
      while( true ) {
        if (*(int *)(param_1 + 0x760) < iVar4) {
          uVar1 = 0x7800;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x760) - iVar4;
          uVar1 = iVar7 * (uint)(iVar7 < 0x7800) | (uint)(0x77ff < iVar7) * 0x7800;
        }
        iVar7 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x758) + iVar4,
                                 uVar1);
        iVar4 = iVar4 + iVar7;
        if (uVar1 != 0x7800) break;
        if (iVar7 != 0x7800) {
          return;
        }
      }
    }
    return;
  }
  uVar3 = uVar1 & 0x7f;
  *param_2 = uVar3;
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x80) = uVar1 - uVar3;
    *(int *)(param_1 + 0x84) = (int)(uVar1 - uVar3) >> 0x1f;
  }
  uVar1 = *(uint *)(param_1 + 0x80);
  iVar4 = *(int *)(param_1 + 0x84);
  if (uVar1 == 0 && iVar4 == 0) {
    iVar5 = 2;
    iVar7 = 0;
    iVar8 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    iVar9 = *(int *)(param_1 + 0x72c);
    piVar6 = (int *)(param_1 + 0xec);
    uVar2 = 0;
    iVar10 = 0;
    while (iVar5 = iVar10 + 1, iVar10 < iVar9) {
      uVar2 = uVar2 + piVar6[200];
      if ((iVar4 < 0) || ((iVar4 == 0 && (uVar1 < uVar2)))) {
        iVar8 = (piVar6[200] + uVar1) - uVar2;
        iVar7 = iVar10;
        goto LAB_ram_02e183ce;
      }
      iVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      uVar3 = uVar3 + iVar7;
      iVar10 = iVar5;
    }
    iVar8 = 0;
    iVar7 = 0;
LAB_ram_02e183ce:
    iVar4 = iVar4 + (uint)(uVar1 + 0x7800 < uVar1);
    piVar6 = (int *)(param_1 + (iVar10 + 0x104) * 4);
    for (; iVar5 < iVar9; iVar5 = iVar5 + 1) {
      iVar10 = *piVar6;
      piVar6 = piVar6 + 1;
      uVar2 = uVar2 + iVar10;
      if ((iVar4 < 0) || ((iVar4 == 0 && (uVar1 + 0x7800 < uVar2)))) goto LAB_ram_02e18406;
    }
    iVar5 = iVar9 + -1;
  }
LAB_ram_02e18406:
  local_34 = 0;
  iVar4 = 0;
  piVar6 = (int *)(param_1 + (iVar7 + 0x3b) * 4);
  for (; iVar7 <= iVar5; iVar7 = iVar7 + 1) {
    iVar4 = iVar4 + *piVar6;
    local_34 = local_34 + piVar6[200];
    piVar6 = piVar6 + 1;
  }
  if (iVar4 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_ram_02d1b476(iVar4);
  }
  if (local_34 == 0) {
    if (iVar7 == 0) {
      return;
    }
  }
  else {
    iVar5 = FUN_ram_02d1b476();
    if (iVar7 == 0) {
      if (iVar5 == 0) {
        return;
      }
      goto LAB_ram_02e184e6;
    }
    if (iVar5 != 0) {
      FUN_ram_02d10b6c(iVar7,0,iVar4);
      FUN_ram_02d10b6c(iVar5,0,local_34);
      uVar1 = *(int *)(param_1 + 0xc0) + uVar3;
      iVar10 = (uint)(uVar1 < uVar3) + *(int *)(param_1 + 0xc4);
      *(uint *)(param_1 + 0xd0) = uVar1;
      *(int *)(param_1 + 0xd4) = iVar10;
      if ((((iVar10 < *(int *)(param_1 + 0xcc)) ||
           ((*(int *)(param_1 + 0xcc) == iVar10 && (uVar1 < *(uint *)(param_1 + 200))))) &&
          (FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68)), -1 < extraout_a1)) &&
         (iVar10 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),iVar7,iVar4), -1 < iVar10)) {
        FUN_ram_02e180e6(iVar7,iVar4,iVar5,&local_34,*(undefined1 *)(param_1 + 0x731));
        uVar1 = local_34 - iVar8;
        if (0x7800 < uVar1) {
          uVar1 = 0x7800;
        }
        FUN_ram_02d10ba6(*(undefined4 *)(param_1 + 0x758),iVar5 + iVar8,uVar1);
      }
      FUN_ram_02d1b5be(iVar7);
      goto LAB_ram_02e184e6;
    }
  }
  iVar5 = iVar7;
LAB_ram_02e184e6:
  FUN_ram_02d1b5be(iVar5);
  return;
}
