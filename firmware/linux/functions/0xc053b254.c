// 功能：复制 page_to_iter。
// 名称：copy_page_to_iter
// 地址：0xc053b254
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint copy_page_to_iter(int param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 auStack_a0 [128];

  if ((*param_4 & 6) != 0) {
    iVar8 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + 1;
    uVar6 = copy_to_iter((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2,param_3,
                         param_4);
    iVar8 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    return uVar6;
  }
  uVar6 = param_4[2];
  if (-1 < (int)(*param_4 << 0x1c)) {
    if (param_3 <= uVar6) {
      uVar6 = param_3;
    }
    if (uVar6 == 0) {
      return 0;
    }
    piVar10 = (int *)param_4[3];
    uVar9 = param_4[1];
    iVar8 = (param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2;
    uVar3 = piVar10[1] - uVar9;
    if (uVar6 <= piVar10[1] - uVar9) {
      uVar3 = uVar6;
    }
    iVar2 = arm_copy_to_user(*piVar10 + uVar9,iVar8,uVar3);
    uVar7 = iVar2 + (uVar6 - uVar3);
    uVar9 = uVar9 + (uVar3 - iVar2);
    if (iVar2 == 0 && uVar7 != 0) {
      iVar8 = (uVar3 - iVar2) + iVar8;
      piVar4 = piVar10;
      do {
        piVar10 = piVar4 + 2;
        uVar3 = piVar4[3];
        if (uVar7 <= (uint)piVar4[3]) {
          uVar3 = uVar7;
        }
        iVar2 = arm_copy_to_user(*piVar10,iVar8);
        uVar9 = uVar3 - iVar2;
        uVar7 = uVar7 + (iVar2 - uVar3);
        iVar8 = iVar8 + uVar9;
        piVar4 = piVar10;
      } while (iVar2 == 0 && uVar7 != 0);
    }
    uVar5 = piVar10[1];
    uVar3 = param_4[3];
    if (uVar9 == uVar5) {
      piVar10 = piVar10 + 2;
    }
    param_4[3] = (uint)piVar10;
    if (uVar9 == uVar5) {
      uVar9 = 0;
    }
    param_4[1] = uVar9;
    param_4[2] = (param_4[2] - uVar6) + uVar7;
    param_4[4] = param_4[4] - ((int)((int)piVar10 - uVar3) >> 3);
    return uVar6 - uVar7;
  }
  uVar3 = param_4[3];
  if (param_3 <= uVar6) {
    uVar6 = param_3;
  }
  if (uVar6 == 0) {
    return 0;
  }
  iVar8 = sanity(param_4);
  if (iVar8 == 0) {
    return 0;
  }
  uVar9 = param_4[4];
  iVar8 = *(int *)(uVar3 + 0x44);
  piVar10 = (int *)(iVar8 + uVar9 * 0x18);
  if (param_4[1] != 0) {
    if ((param_2 == param_4[1]) && (param_1 == *(int *)(iVar8 + uVar9 * 0x18))) {
      piVar10[2] = piVar10[2] + uVar6;
      param_4[1] = param_4[1] + uVar6;
      goto LAB_c053b450;
    }
    uVar9 = uVar9 + 1 & *(int *)(uVar3 + 0x1c) - 1U;
    piVar10 = (int *)(uVar9 * 0x18 + iVar8);
  }
  if ((uVar9 == *(uint *)(uVar3 + 0x18)) && (*(int *)(uVar3 + 0x14) != 0)) {
    return 0;
  }
  *(int *)(uVar3 + 0x14) = *(int *)(uVar3 + 0x14) + 1;
  *piVar10 = param_1;
  piVar10[3] = (int)&DAT_c06d33bc;
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar4 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  piVar10[1] = param_2;
  piVar10[2] = uVar6;
  param_4[1] = param_2 + uVar6;
  param_4[4] = uVar9;
LAB_c053b450:
  param_4[2] = param_4[2] - uVar6;
  return uVar6;
}
