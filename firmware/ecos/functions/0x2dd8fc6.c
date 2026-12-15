// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02d986f8，操作全局量 LAB_ram_02dd90f2、LAB_ram_02dd9082，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd8fc6
// 地址：0x2dd8fc6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8fc6(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar7 + 0x2d400);
  iVar9 = *(int *)(iVar7 + 0x2d3a0);
  iVar8 = *(int *)(iVar4 + 0x1bc);
  iVar3 = *(int *)(iVar4 + 0x1b8);
  iVar5 = iVar8 * 8 - iVar3;
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
  if (iVar3 == -1) {
    iVar3 = *(int *)(iVar4 + 0xa5340);
    *(undefined4 *)(iVar3 + 0x1331c) = 0;
    *(undefined4 *)(iVar3 + 0x13320) = 0;
    return 1;
  }
  if (iVar5 < 1) goto LAB_ram_02dd90f2;
  iVar3 = iVar5 >> 3;
  if (iVar9 < iVar3) {
    return 1;
  }
  uVar6 = iVar5 + iVar3 * -8;
  if ((uVar6 != 0) && (*(char *)(iVar7 + 0x2d2d0) == '\0')) {
    if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
      FUN_ram_02d98016(1);
      if ((uVar6 != 1) && (*(char *)(iVar7 + 0x2d2d0) == '\0')) goto LAB_ram_02dd9082;
    }
    else if (uVar6 != 1) {
LAB_ram_02dd9082:
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        FUN_ram_02d98016((uVar6 & 7) - 1);
      }
    }
  }
  if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar7 + 0x2d340) >> 4;
    uVar6 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      for (; (int)uVar6 < iVar3; uVar6 = uVar6 + 1) {
        FUN_ram_02d98016(8);
      }
    }
    else {
      for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      }
    }
  }
  else {
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    }
  }
  iVar9 = iVar9 - iVar8;
LAB_ram_02dd90f2:
  cVar2 = '\0';
  if (0 < iVar9) {
    if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        cVar2 = FUN_ram_02d986f8(8);
      }
      else {
        cVar2 = (char)_DAT_ram_9c00f0a0;
      }
    }
    else {
      cVar2 = (char)_DAT_ram_9c00d4a0;
    }
    iVar9 = iVar9 + -1;
  }
  *(int *)(iVar7 + 0x2d3a0) = iVar9;
  if ((*(char *)(iVar7 + 0x2d2d0) == '\0') || ((_DAT_ram_9c00d8a0 & 1) == 0)) {
    if ((cVar2 != -0x80) && (0 < iVar9)) {
      *(code **)(iVar7 + 8) = FUN_ram_02dd8864;
    }
  }
  else {
    *(undefined4 *)(*(int *)(iVar7 + 0x2d400) + 0x1b8) = 0xffffffff;
  }
  return 1;
}
