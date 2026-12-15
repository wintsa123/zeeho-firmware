// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02e0da36，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0d952
// 地址：0x2e0d952
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0d952(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  iVar8 = *(int *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 8);
  iVar4 = *(int *)(iVar8 + 0x6c);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 4) + iVar4;
    *(int *)(param_1 + 4) = iVar1;
    if ((int)uVar6 <= iVar1) {
      *(uint *)(iVar8 + 0x6c) = iVar1 - uVar6;
      return 0;
    }
    uVar2 = *(uint *)(iVar8 + 0x60);
    uVar5 = iVar4 + uVar2;
    *(uint *)(iVar8 + 100) = (uint)(uVar5 < uVar2) + *(int *)(iVar8 + 100);
    *(uint *)(iVar8 + 0x60) = uVar5;
    *(undefined4 *)(iVar8 + 0x6c) = 0;
  }
  iVar4 = *(int *)(iVar8 + 0x5c);
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = iVar1 + iVar4 * 0x20;
  if (uVar2 < uVar6) {
    *(uint *)(iVar8 + 0x70) = uVar6;
    *(uint *)(param_1 + 8) = uVar2;
  }
  uVar6 = *(uint *)(iVar8 + 0x60);
  uVar5 = *(int *)(param_1 + 8) - iVar1;
  uVar2 = *(int *)(iVar8 + 100) << 3 | uVar6 << 0x1d;
  *(uint *)(iVar8 + 100) =
       ((int)uVar5 >> 0x1f) + *(int *)(iVar8 + 100) + (uint)(uVar5 + uVar6 < uVar5);
  *(uint *)(iVar8 + 0x60) = uVar5 + uVar6;
  uVar6 = uVar6 << 3;
  if ((int)uVar2 < 0) {
    uVar6 = 0;
    uVar2 = 0;
  }
  uVar9 = FUN_ram_02d10d20((int)((ulonglong)uVar6 * 90000),
                           (int)((ulonglong)uVar6 * 90000 >> 0x20) + uVar2 * 90000,iVar4,0);
  FUN_ram_02d7e290(*(undefined4 *)(iVar8 + 0x24),1,uVar9);
  FUN_ram_02d7e336(*(undefined4 *)(iVar8 + 0x24),*(int *)(param_1 + 8) - *(int *)(param_1 + 4),
                   (int)(uVar5 + 0x400) / 0x800);
  iVar4 = *(int *)(param_1 + 0x14);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_ram_02e0da36;
    }
    pcVar3 = *(code **)(iVar4 + 8);
    iVar1 = (*pcVar3)(param_1,pcVar3);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02e0da36:
  iVar4 = *(int *)(iVar8 + 0x70);
  if ((iVar4 != 0) && (iVar1 != 2)) {
    iVar7 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = iVar4;
    *(undefined4 *)(iVar8 + 0x70) = 0;
    if (iVar7 != iVar4) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
