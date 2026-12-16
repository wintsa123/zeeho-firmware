// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e336、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02d88480，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d88b7a
// 地址：0x2d88b7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88b7a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar6 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(iVar6 + 0x174);
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar8 + 0x18);
  if (-1 < iVar5) {
    if (iVar5 < iVar7 - iVar4) {
      *(int *)(param_1 + 8) = iVar4 + iVar5;
    }
    FUN_ram_02d7e336(*(undefined4 *)(param_1 + 0x20),iVar5,1);
    iVar9 = *(int *)(param_1 + 0x14);
    do {
      iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 != 0) {
        iVar1 = 2;
        break;
      }
      pcVar3 = *(code **)(iVar9 + 8);
      iVar1 = (*pcVar3)(param_1,pcVar3);
    } while (iVar1 == 1);
    iVar5 = (iVar4 - *(int *)(param_1 + 4)) + iVar5;
    *(int *)(iVar8 + 0x18) = iVar5;
    if (iVar1 == 2) {
      *(int *)(param_1 + 8) = iVar7;
      *(undefined1 **)(iVar6 + 8) = &LAB_ram_02d88480;
      return 2;
    }
    if (0 < iVar5) {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar7;
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  *(code **)(iVar6 + 8) = FUN_ram_02d8a2e6;
  return 1;
}
