// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02d82f4e、FUN_ram_02da1944，操作全局量 LAB_ram_02d84c14、LAB_ram_02d84c38，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d84b3c
// 地址：0x2d84b3c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84b3c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  int local_28;
  int local_24;

  iVar10 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  iVar1 = FUN_ram_02d82f2c(iVar10,*(undefined4 *)(param_1 + 0xb0),&local_28);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d82f4e(iVar10,2,&local_24);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(iVar8 + 0x50) == *(int *)(iVar8 + 0x4c)) {
    uVar12 = 0;
  }
  else {
    if (*(int *)(iVar10 + 0x48) == 1) {
      iVar1 = iVar8 + *(int *)(iVar8 + 0x50) * 0x550;
      uVar3 = *(uint *)(iVar1 + 0x2a78);
      iVar10 = *(int *)(iVar1 + 0x2a7c);
      iVar1 = iVar8 + (*(int *)(iVar8 + 0x4c) + 0x7fU & 0x7f) * 0x550;
      uVar9 = *(uint *)(iVar1 + 0x2a78);
      iVar11 = *(int *)(unaff_gp + 0x19160);
      iVar1 = *(int *)(iVar1 + 0x2a7c);
      *(uint *)(param_1 + 0x338) = uVar3;
      *(int *)(param_1 + 0x33c) = iVar10;
      if (iVar11 != 0) {
        iVar2 = 0;
        do {
          iVar1 = unaff_gp + 0x8438 +
                  (uint)*(byte *)(unaff_gp + *(int *)(unaff_gp + 0x19120) * 0x20 + 0x1a0b2) * 0x118;
          uVar4 = *(uint *)(iVar1 + 0x98);
          iVar6 = *(int *)(iVar1 + 0x9c);
          uVar9 = uVar3;
          iVar1 = iVar10;
          if ((uVar4 != 0xffffffff) || (iVar6 != -1)) goto LAB_ram_02d84c14;
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar11);
      }
      uVar4 = uVar3;
      iVar6 = iVar10;
      if (uVar3 == 0xffffffff) {
        if (iVar10 == -1) goto LAB_ram_02d84c38;
      }
LAB_ram_02d84c14:
      if (((uVar9 != 0xffffffff) || (iVar1 != -1)) &&
         ((iVar6 < iVar1 || ((iVar1 == iVar6 && (uVar4 < uVar9)))))) {
        *(uint *)(param_1 + 0x340) = uVar9 - uVar4;
        *(uint *)(param_1 + 0x344) = (iVar1 - iVar6) - (uint)(uVar9 < uVar9 - uVar4);
        goto LAB_ram_02d84c66;
      }
    }
LAB_ram_02d84c38:
    uVar9 = *(uint *)(iVar8 + 0x4c);
    if (*(uint *)(iVar8 + 0x4c) < *(uint *)(iVar8 + 0x50)) {
      uVar9 = uVar9 + 0x80;
    }
    if ((*(int *)(param_1 + 0x3c0) == 0) || (*(int *)(param_1 + 0x3bc) == 0)) goto LAB_ram_02d84c66;
    uVar12 = FUN_ram_02da1944(uVar9 - *(int *)(iVar8 + 0x50));
  }
  *(undefined8 *)(param_1 + 0x340) = uVar12;
LAB_ram_02d84c66:
  if ((*(int *)(param_1 + 0x338) == -1) && (*(int *)(param_1 + 0x33c) == -1)) {
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x348);
    *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x34c);
  }
  iVar1 = *(int *)(param_1 + 0x344);
  uVar9 = *(uint *)(param_1 + 0x340);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  uVar3 = *(uint *)(param_1 + 4);
  if ((iVar1 < 1) && (((iVar1 != 0 || (uVar9 < 45000)) && (*(int *)(unaff_gp + 0x19160) == 0)))) {
    uVar4 = *(uint *)(local_28 + 0x9c) & ~uVar3;
  }
  else {
    uVar4 = *(uint *)(local_28 + 0x9c) | uVar3;
  }
  *(uint *)(local_28 + 0x9c) = uVar4;
  uVar4 = *(uint *)(param_1 + 0x410);
  if ((iVar1 < 0) || ((iVar1 == 0 && (uVar9 < uVar4)))) {
    uVar5 = *(uint *)(local_28 + 0xa0) & ~uVar3;
  }
  else {
    uVar5 = *(uint *)(local_28 + 0xa0) | uVar3;
  }
  uVar7 = *(uint *)(param_1 + 0x338);
  *(uint *)(local_28 + 0xa0) = uVar5;
  if ((uVar7 != 0xffffffff) || (*(int *)(param_1 + 0x33c) != -1)) {
    iVar8 = *(int *)(local_24 + 0x33c);
    if ((*(uint *)(local_24 + 0x338) != 0xffffffff) || (iVar8 != -1)) {
      uVar5 = uVar7 + uVar4 * 0xc;
      iVar10 = (uint)(uVar5 < uVar7) + *(int *)(param_1 + 0x33c);
      if (((iVar10 < iVar8) || ((iVar8 == iVar10 && (uVar5 < *(uint *)(local_24 + 0x338))))) &&
         ((-1 < iVar1 && (((iVar1 != 0 || (uVar4 <= uVar9)) && (uVar3 == 1)))))) {
        *(uint *)(local_28 + 0xa0) = *(uint *)(local_28 + 0x88) | *(uint *)(local_28 + 0xa0);
      }
    }
  }
  if ((iVar1 < 1) && ((iVar1 != 0 || (uVar9 < 450000)))) {
    uVar3 = *(uint *)(local_28 + 0xa4) & ~uVar3;
  }
  else {
    uVar3 = uVar3 | *(uint *)(local_28 + 0xa4);
  }
  *(uint *)(local_28 + 0xa4) = uVar3;
  return 0;
}
