// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e1b4。
// 名称：FUN_ram_02d88a7c
// 地址：0x2d88a7c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d88a7c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(unaff_gp + -0x1e1b4);
  iVar1 = *(int *)(iVar3 + 0xc);
  if (iVar1 < iVar7 - iVar8) {
    *(int *)(param_1 + 8) = iVar1 + iVar8;
  }
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar3 + 0x10);
  do {
    uVar2 = (**(code **)(iVar6 + 8))(param_1,*(code **)(iVar6 + 8));
  } while (uVar2 == 1);
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(unaff_gp + -0x1e1b4);
  iVar5 = *(int *)(iVar6 + 8);
  iVar3 = *(int *)(iVar6 + 0x24);
  *(int *)(param_1 + 4) = iVar4;
  *(int *)(iVar1 + 0x10) = iVar5;
  if (iVar5 == iVar3) {
    *(code **)(iVar1 + 0x10) = FUN_ram_02d8a2e6;
  }
  *(code **)(iVar6 + 8) = FUN_ram_02d88a7c;
  iVar3 = (iVar8 - iVar4) + *(int *)(iVar1 + 0xc);
  *(int *)(iVar1 + 0xc) = iVar3;
  *(int *)(param_1 + 8) = iVar7;
  if (iVar3 < 1) {
    *(undefined4 *)(iVar1 + 8) = 4;
    *(code **)(iVar6 + 8) = FUN_ram_02d88b12;
  }
  if (uVar2 != 2) {
    uVar2 = (uint)(iVar4 != iVar7);
  }
  return uVar2;
}
