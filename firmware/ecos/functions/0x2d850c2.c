// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48498、FUN_ram_02d114ec、FUN_ram_02d82f2c、FUN_ram_02d82f4e、FUN_ram_02d83352，操作全局量 LAB_ram_02d851ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d850c2
// 地址：0x2d850c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d850c2(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar8 = *(int *)(param_1 + 0x1d0);
  iVar9 = *(int *)(iVar8 + 0x120);
  *(undefined4 *)(param_1 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  uVar1 = FUN_ram_02e48498(*(undefined1 *)(iVar8 + 0x1b0));
  if (*(uint *)(param_1 + 0x45c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_02d114ec((ulonglong)uVar1 * 90000,*(uint *)(param_1 + 0x45c) >> 3,0);
  }
  iVar2 = FUN_ram_02d82f2c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xb0),&local_38);
  if ((iVar2 != 0) ||
     (iVar2 = FUN_ram_02d82f4e(*(undefined4 *)(param_1 + 8),1,&local_34), iVar2 != 0)) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar8 + 0x118) + iVar9 * 0x18;
  local_2c = *(int *)(iVar2 + 0xc);
  local_30 = *(uint *)(iVar2 + 8);
  iVar2 = *(int *)(iVar8 + 0x118) + *(int *)(iVar8 + 0x124) * 0x18;
  local_24 = *(int *)(iVar2 + 0xc);
  local_28 = *(int *)(iVar2 + 8);
  iVar9 = FUN_ram_02d83352(iVar8,iVar9,&local_30);
  if (iVar9 == -1) {
    return 0xffffffff;
  }
  iVar8 = FUN_ram_02d83352(iVar8,*(undefined4 *)(iVar8 + 0x124),&local_28);
  if (iVar8 == -1) {
    return 0xffffffff;
  }
  uVar6 = local_30 - local_28;
  *(uint *)(param_1 + 0x340) = uVar6;
  iVar8 = (local_2c - local_24) - (uint)(local_30 < uVar6);
  *(int *)(param_1 + 0x344) = iVar8;
  *(int *)(param_1 + 0x338) = local_28;
  *(int *)(param_1 + 0x33c) = local_24;
  if ((local_28 == -1) && (local_24 == -1)) {
    *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x348);
    *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x34c);
  }
  uVar7 = *(uint *)(param_1 + 4);
  if ((iVar8 < 1) && ((iVar8 != 0 || (uVar6 < 45000)))) {
    uVar3 = *(uint *)(local_38 + 0x9c) & ~uVar7;
  }
  else {
    uVar3 = *(uint *)(local_38 + 0x9c) | uVar7;
  }
  *(uint *)(local_38 + 0x9c) = uVar3;
  uVar3 = *(uint *)(param_1 + 0x410);
  if ((iVar8 < 0) || ((iVar8 == 0 && (uVar6 < uVar3)))) {
    uVar4 = *(uint *)(local_38 + 0xa0);
  }
  else {
    uVar4 = *(uint *)(local_38 + 0xa0);
    if ((uVar1 == 0) || (uVar3 <= uVar1)) {
      uVar4 = uVar4 | uVar7;
      goto LAB_ram_02d851ee;
    }
  }
  uVar4 = uVar4 & ~uVar7;
LAB_ram_02d851ee:
  uVar1 = *(uint *)(param_1 + 0x338);
  *(uint *)(local_38 + 0xa0) = uVar4;
  iVar9 = *(int *)(param_1 + 0x33c);
  if ((uVar1 != 0xffffffff) || (iVar9 != -1)) {
    uVar4 = *(uint *)(local_34 + 0x338);
    if ((uVar4 != 0xffffffff) || (*(int *)(local_34 + 0x33c) != -1)) {
      uVar5 = uVar4 + uVar3 * 0xc;
      iVar2 = (uint)(uVar5 < uVar4) + *(int *)(local_34 + 0x33c);
      if (((iVar2 < iVar9) || ((iVar9 == iVar2 && (uVar5 < uVar1)))) &&
         ((-1 < *(int *)(local_34 + 0x344) &&
          (((*(int *)(local_34 + 0x344) != 0 || (uVar3 <= *(uint *)(local_34 + 0x340))) &&
           (uVar7 == 2)))))) {
        *(uint *)(local_38 + 0xa0) = *(uint *)(local_38 + 0x88) | *(uint *)(local_38 + 0xa0);
      }
    }
  }
  if ((iVar8 < 1) && ((iVar8 != 0 || (uVar6 < 450000)))) {
    uVar7 = *(uint *)(local_38 + 0xa4) & ~uVar7;
  }
  else {
    uVar7 = uVar7 | *(uint *)(local_38 + 0xa4);
  }
  *(uint *)(local_38 + 0xa4) = uVar7;
  return 0;
}
