// 功能：把 pagevec 中暂存的页加入 LRU：按匿名/文件、活动/非活动及 unevictable 标志选择链表并更新统计。
// 名称：__pagevec_lru_add_fn
// 地址：0xc046b11c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pagevec_lru_add_fn(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  uVar8 = *puVar2;
  puVar2 = (uint *)param_1[5];
  bVar13 = (int)puVar2 << 0x1f < 0;
  if (bVar13) {
    puVar2 = (uint *)((int)puVar2 + -1);
  }
  if (!bVar13) {
    puVar2 = param_1;
  }
  uVar1 = *puVar2;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  if ((int)(*puVar2 << 0xc) < 0) {
    iVar6 = 0x680;
    iVar12 = 0x20;
    iVar3 = 0x10;
    iVar11 = 5;
    iVar4 = 0x14;
    iVar10 = 4;
  }
  else {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar2 = param_1;
    }
    if ((~(*puVar2 >> 0x12) & 1) == 0) {
      iVar3 = 4;
      iVar5 = 1;
      iVar10 = 0;
    }
    else {
      iVar3 = 0xc;
      iVar5 = 3;
      iVar10 = 2;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar2 = param_1;
    }
    if ((int)(*puVar2 << 0x19) < 0) {
      iVar11 = iVar5 + 1;
      iVar12 = iVar5 << 3;
      iVar4 = iVar11 * 4;
      iVar6 = iVar4 + 0x66c;
      iVar10 = iVar5;
    }
    else {
      iVar12 = iVar10 << 3;
      iVar6 = iVar10 * 4 + 0x670;
      iVar4 = iVar3;
      iVar3 = iVar10 * 4;
      iVar11 = iVar5;
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  disableIRQinterrupts();
  *puVar2 = *puVar2 | 0x20;
  uVar9 = *param_1;
  piVar7 = (int *)(iVar6 + param_2 + -0x628);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar13 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar13);
  *piVar7 = *piVar7 + 1;
  piVar7 = (int *)(&DAT_c08423b0 + iVar3);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar13 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar13);
  *piVar7 = *piVar7 + 1;
  piVar7 = (int *)(param_2 + -0x628 + (((int)uVar9 >> 0x1f) * -0xb8 + iVar11 + 0xa8) * 4);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar13 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar13);
  *piVar7 = *piVar7 + 1;
  piVar7 = (int *)(&DAT_c0842418 + iVar4);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar13 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar13);
  *piVar7 = *piVar7 + 1;
  uVar9 = *(uint *)(param_2 + iVar10 * 8);
  iVar3 = param_2 + (~(uVar8 >> 0x12) & 1) * 4;
  *(uint **)(uVar9 + 4) = param_1 + 5;
  param_1[5] = uVar9;
  param_1[6] = param_2 + iVar12;
  *(uint **)(param_2 + iVar12) = param_1 + 5;
  *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
  if ((int)(uVar1 << 0x19) < 0) {
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
  }
  return;
}
