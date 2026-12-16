// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a0f4，操作全局量 DAT_00f72800、DAT_00f72c00，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1a278
// 地址：0xf1a278
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00f1a278(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;

  if (param_1 == 0) {
    return (undefined *)0x0;
  }
  iVar5 = param_1 + -8;
  uVar4 = *(uint *)(param_1 + -4) & 0xfffffffe;
  puVar1 = (undefined *)(*(uint *)(param_1 + -4) & 1);
  iVar2 = iVar5 + uVar4;
  uVar6 = *(uint *)(iVar2 + 4) & 0xfffffffc;
  if (iVar2 == DAT_00f72800) {
    uVar6 = uVar6 + uVar4;
    if (puVar1 == (undefined *)0x0) {
      iVar5 = iVar5 - *(int *)(param_1 + -8);
      uVar6 = uVar6 + *(int *)(param_1 + -8);
      puVar1 = *(undefined **)(iVar5 + 8);
      iVar2 = *(int *)(iVar5 + 0xc);
      *(int *)(puVar1 + 0xc) = iVar2;
      *(undefined **)(iVar2 + 8) = puVar1;
    }
    *(uint *)(iVar5 + 4) = uVar6 | 1;
    DAT_00f72800 = iVar5;
    if (uVar6 < 0x20000) {
      return puVar1;
    }
    uVar4 = *(uint *)(iVar5 + 4) & 0xfffffffc;
    iVar2 = ((uVar4 - _DAT_00f97988) + 0xfef & 0xfffff000) - 0x1000;
    if ((0xfff < iVar2) && (iVar5 = FUN_00f1a0f4(0), iVar5 == DAT_00f72800 + uVar4)) {
      iVar5 = FUN_00f1a0f4(-iVar2);
      if (iVar5 != -1) {
        *(uint *)(DAT_00f72800 + 4) = uVar4 - iVar2 | 1;
        _DAT_00f9795c = _DAT_00f9795c - iVar2;
        return (undefined *)0x1;
      }
      iVar2 = FUN_00f1a0f4(0);
      if (0xf < iVar2 - DAT_00f72800) {
        *(uint *)(DAT_00f72800 + 4) = iVar2 - DAT_00f72800 | 1;
        _DAT_00f9795c = iVar2 - DAT_00f72c00;
      }
    }
    return (undefined *)0x0;
  }
  *(uint *)(iVar2 + 4) = uVar6;
  if (puVar1 == (undefined *)0x0) {
    iVar5 = iVar5 - *(int *)(param_1 + -8);
    uVar4 = uVar4 + *(int *)(param_1 + -8);
    puVar7 = *(undefined4 **)(iVar5 + 8);
    if (puVar7 == &DAT_00f72800) {
      puVar1 = (undefined *)0x1;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0xc);
      puVar7[3] = iVar8;
      *(undefined4 **)(iVar8 + 8) = puVar7;
      puVar1 = (undefined *)0x0;
    }
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  if ((*(uint *)(iVar2 + uVar6 + 4) & 1) == 0) {
    uVar4 = uVar4 + uVar6;
    puVar7 = *(undefined4 **)(iVar2 + 8);
    if ((puVar1 == (undefined *)0x0) && (puVar7 == &DAT_00f72800)) {
      puVar1 = (undefined *)0x1;
      DAT_00f72808 = iVar5;
      DAT_00f7280c = iVar5;
      *(int **)(iVar5 + 0xc) = &DAT_00f72800;
      *(int **)(iVar5 + 8) = &DAT_00f72800;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
      puVar7[3] = iVar2;
      *(undefined4 **)(iVar2 + 8) = puVar7;
    }
  }
  *(uint *)(iVar5 + 4) = uVar4 | 1;
  *(uint *)(iVar5 + uVar4) = uVar4;
  puVar3 = DAT_00f727fc;
  if (puVar1 != (undefined *)0x0) {
    return puVar1;
  }
  if (uVar4 < 0x200) {
    uVar4 = uVar4 >> 3;
    DAT_00f727fc = (undefined *)((uint)DAT_00f727fc | 1 << ((int)uVar4 >> 2 & 0xffU));
    iVar2 = (&DAT_00f72800)[uVar4 * 2];
    *(undefined **)(iVar5 + 0xc) = &DAT_00f727f8 + uVar4 * 8;
    *(int *)(iVar5 + 8) = iVar2;
    (&DAT_00f72800)[uVar4 * 2] = iVar5;
    *(int *)(iVar2 + 0xc) = iVar5;
    return puVar3;
  }
  uVar6 = uVar4 >> 9;
  if (uVar6 < 5) {
    iVar2 = (uVar4 >> 6) + 0x38;
  }
  else if (uVar6 < 0x15) {
    iVar2 = uVar6 + 0x5b;
  }
  else if (uVar6 < 0x55) {
    iVar2 = (uVar4 >> 0xc) + 0x6e;
  }
  else if (uVar6 < 0x155) {
    iVar2 = (uVar4 >> 0xf) + 0x77;
  }
  else if (uVar6 < 0x555) {
    iVar2 = (uVar4 >> 0x12) + 0x7c;
  }
  else {
    iVar2 = 0x7e;
  }
  puVar1 = (undefined *)(&DAT_00f72800)[iVar2 * 2];
  if (puVar1 == &DAT_00f727f8 + iVar2 * 8) {
    DAT_00f727fc = (undefined *)((uint)DAT_00f727fc | 1 << (iVar2 >> 2 & 0xffU));
    puVar3 = puVar1;
  }
  else {
    do {
      puVar3 = puVar1;
      if ((*(uint *)(puVar1 + 4) & 0xfffffffc) <= uVar4) break;
      puVar1 = *(undefined **)(puVar1 + 8);
      puVar3 = puVar1;
    } while (puVar1 != &DAT_00f727f8 + iVar2 * 8);
    puVar1 = *(undefined **)(puVar3 + 0xc);
  }
  *(undefined **)(iVar5 + 0xc) = puVar1;
  *(undefined **)(iVar5 + 8) = puVar3;
  *(int *)(puVar1 + 8) = iVar5;
  *(int *)(puVar3 + 0xc) = iVar5;
  return puVar1;
}
