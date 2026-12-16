// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e123a2
// 地址：0x2e123a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e123a2(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;

  piVar5 = (int *)(param_1 + 0x2904);
  pbVar7 = (byte *)(param_1 + 2);
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(param_1 + 0x41); iVar6 = iVar6 + 1) {
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    iVar2 = *(int *)(param_1 + (uint)bVar1 * 0xb0 + 0x98);
    piVar5[-2] = 0;
    piVar5[-3] = iVar2;
    piVar5[-1] = 0;
    if (*(int *)(param_1 + 0x28e8) != 0) {
      iVar2 = FUN_ram_02d1b476(*(int *)(param_1 + 0x28e8) << 2);
      *piVar5 = iVar2;
    }
    if (*piVar5 != 0) {
      FUN_ram_02d10b6c(*piVar5,0,*(int *)(param_1 + 0x28e8) << 2);
    }
    piVar5 = piVar5 + 4;
  }
  piVar5 = (int *)(param_1 + 0x2984);
  pbVar7 = (byte *)(param_1 + 10);
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(param_1 + 0x42); iVar6 = iVar6 + 1) {
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    iVar2 = *(int *)(param_1 + (uint)bVar1 * 0xb0 + 0x98);
    piVar5[-2] = 0;
    piVar5[-3] = iVar2;
    piVar5[-1] = 0;
    if (*(int *)(param_1 + 0x28e8) != 0) {
      iVar2 = FUN_ram_02d1b476(*(int *)(param_1 + 0x28e8) << 2);
      *piVar5 = iVar2;
    }
    if (*piVar5 != 0) {
      FUN_ram_02d10b6c(*piVar5,0,*(int *)(param_1 + 0x28e8) << 2);
    }
    piVar5 = piVar5 + 4;
  }
  piVar5 = *(int **)(param_1 + 0x28f4);
  *(int **)(param_1 + 0x28ec) = piVar5;
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x28e8); uVar4 = uVar4 + 1) {
    piVar3 = (int *)(param_1 + 0x2900);
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(param_1 + 0x41); iVar6 = iVar6 + 1) {
      if (*piVar5 == piVar3[-2]) {
        iVar2 = *piVar3;
        *(uint *)(piVar3[1] + iVar2 * 4) = uVar4;
        *piVar3 = iVar2 + 1;
        piVar3[-1] = piVar3[-1] + 1;
      }
      piVar3 = piVar3 + 4;
    }
    piVar3 = (int *)(param_1 + 0x2980);
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(param_1 + 0x42); iVar6 = iVar6 + 1) {
      if (*piVar5 == piVar3[-2]) {
        iVar2 = *piVar3;
        *(uint *)(piVar3[1] + iVar2 * 4) = uVar4;
        *piVar3 = iVar2 + 1;
        piVar3[-1] = piVar3[-1] + 1;
      }
      piVar3 = piVar3 + 4;
    }
    piVar5 = piVar5 + 6;
  }
  return;
}
