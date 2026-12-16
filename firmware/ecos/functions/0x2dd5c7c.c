// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd5ea4，操作全局量 LAB_ram_02dd5db8、LAB_ram_02dd5cda，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd5c7c
// 地址：0x2dd5c7c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd5c7c(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;

  iVar6 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5348);
  cVar1 = *(char *)(iVar6 + 0x14d);
  bVar2 = *(byte *)(iVar6 + 0x14e);
  if (cVar1 == '\x01') {
    if (*(int *)(param_2 + 0x132bc) == 0) {
      if (*(int *)(param_2 + 0x132e0) != 0) {
        *(undefined4 *)(param_2 + 0xa4) = 0;
        *(undefined4 *)(param_2 + 0x90) = 0;
      }
      if (*(uint *)(param_2 + 0x90) <= *(uint *)(param_2 + 0x54)) {
        *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0xa4);
        goto LAB_ram_02dd5db8;
      }
      iVar5 = *(int *)(param_2 + 0x132c4) + *(int *)(param_2 + 0xa4);
    }
    else {
      iVar5 = 0;
    }
    *(int *)(param_2 + 0x94) = iVar5;
LAB_ram_02dd5db8:
    uVar4 = (uint)*(ushort *)(iVar6 + 0x15c);
    if (uVar4 == 0) {
      *(undefined4 *)(param_2 + 0x80) = 0;
    }
    else {
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x94) + *(int *)(param_2 + 0x54);
    }
    if ((*(int *)(param_2 + 0x34) != 0) && (*(int *)(param_2 + 0x80) != 0)) {
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + -1;
    }
    iVar5 = 0;
    *(undefined4 *)(param_2 + 0x98) = 0;
    if (uVar4 != 0) {
      piVar10 = (int *)(iVar6 + 0x160);
      for (; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
        iVar9 = *piVar10;
        piVar10 = piVar10 + 1;
        *(int *)(param_2 + 0x98) = iVar9 + *(int *)(param_2 + 0x98);
      }
    }
    if (*(int *)(param_2 + 0x80) == 0) {
      *(undefined4 *)(param_2 + 0x84) = 0;
    }
    else {
      uVar8 = *(int *)(param_2 + 0x80) - 1;
      uVar7 = uVar8 / uVar4;
      uVar8 = uVar8 % uVar4;
      *(uint *)(param_2 + 0x88) = uVar7;
      *(uint *)(param_2 + 0x84) = uVar7 * *(int *)(param_2 + 0x98);
      *(uint *)(param_2 + 0x8c) = uVar8;
      piVar10 = (int *)(iVar6 + 0x160);
      for (iVar5 = 0; iVar5 <= (int)uVar8; iVar5 = iVar5 + 1) {
        iVar9 = *piVar10;
        piVar10 = piVar10 + 1;
        *(int *)(param_2 + 0x84) = iVar9 + *(int *)(param_2 + 0x84);
      }
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(int *)(param_2 + 0x84) = *(int *)(iVar6 + 0x154) + *(int *)(param_2 + 0x84);
    }
    iVar9 = *(int *)(param_2 + 0x84);
    iVar5 = *(int *)(param_2 + 0x74);
    if (*(int *)(param_2 + 0x58) == 0) {
      iVar5 = iVar5 + iVar9;
      iVar6 = *(int *)(iVar6 + 0x158) + iVar5 + *(int *)(param_2 + 0x78);
      *(int *)(param_2 + 0x48) = iVar5;
      *(int *)(param_2 + 0x4c) = iVar6;
      uVar4 = iVar6 * (uint)(iVar6 < iVar5) | iVar5 * (uint)(iVar5 <= iVar6);
    }
    else if (*(int *)(param_2 + 0x5c) == 0) {
      uVar4 = iVar5 + iVar9;
      *(uint *)(param_2 + 0x48) = uVar4;
    }
    else {
      uVar4 = iVar5 + *(int *)(iVar6 + 0x158) + iVar9;
      *(uint *)(param_2 + 0x4c) = uVar4;
    }
    *(uint *)(param_2 + 0xa0) = uVar4;
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0xa0);
    *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(param_2 + 0x94);
    return;
  }
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      FUN_ram_02dd5ea4();
      return;
    }
    return;
  }
  if (*(int *)(param_2 + 0x132bc) == 0) {
    if (*(int *)(param_2 + 0x132e0) == 0) goto LAB_ram_02dd5cda;
    if (*(int *)(param_2 + 0x132e4) != 0) goto LAB_ram_02dd5cb2;
    *(undefined4 *)(param_2 + 0x68) = 0;
    uVar3 = *(undefined4 *)(param_2 + 0x48);
  }
  else {
LAB_ram_02dd5cb2:
    uVar3 = 0;
    *(undefined4 *)(param_2 + 0x68) = 0;
  }
  *(undefined4 *)(param_2 + 0x6c) = uVar3;
LAB_ram_02dd5cda:
  uVar7 = 1 << (bVar2 + 4 & 0x1f);
  uVar8 = *(uint *)(param_2 + 0x6c);
  uVar4 = *(uint *)(param_2 + 0x60);
  iVar6 = *(int *)(param_2 + 0x68);
  if ((uVar4 < uVar8) && (uVar7 >> 1 <= uVar8 - uVar4)) {
    iVar6 = iVar6 + uVar7;
  }
  else if ((uVar8 < uVar4) && (uVar7 >> 1 < uVar4 - uVar8)) {
    iVar6 = iVar6 - uVar7;
  }
  *(int *)(param_2 + 0x70) = iVar6;
  iVar6 = *(int *)(param_2 + 0x70);
  if (*(int *)(param_2 + 0x58) == 0) {
    iVar9 = uVar4 + iVar6;
    iVar5 = *(int *)(param_2 + 100) + iVar9;
    *(int *)(param_2 + 0x4c) = iVar5;
    *(int *)(param_2 + 0x48) = iVar9;
    uVar7 = iVar5 * (uint)(iVar5 < iVar9) | iVar9 * (uint)(iVar9 <= iVar5);
  }
  else if (*(int *)(param_2 + 0x5c) == 0) {
    uVar7 = uVar4 + iVar6;
    *(uint *)(param_2 + 0x48) = uVar7;
  }
  else {
    uVar7 = uVar4 + iVar6;
    *(uint *)(param_2 + 0x4c) = uVar7;
  }
  *(uint *)(param_2 + 0xa0) = uVar7;
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0xa0);
  if (*(int *)(param_2 + 0x54) != *(int *)(param_2 + 0x90)) {
    *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x54);
  }
  if (*(int *)(param_2 + 0x34) == 0) {
    *(uint *)(param_2 + 0x6c) = uVar4;
    *(int *)(param_2 + 0x68) = iVar6;
    return;
  }
  return;
}
