// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016、FUN_ram_02ddb802，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd9c0c
// 地址：0x2dd9c0c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd9c0c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar2 = *(int *)(param_1 + 0x10);
  *(code **)(iVar2 + 8) = FUN_ram_02dd8fc6;
  uVar1 = FUN_ram_02ddb76c(iVar2);
  FUN_ram_02ddb76c(iVar2);
  if (0xf < uVar1) {
    uVar1 = 0xf;
  }
  if ((*(char *)(iVar2 + 0x2d2d0) == '\0') && ((*(byte *)(iVar2 + 0x2d340) >> 4 & 1) == 0)) {
    FUN_ram_02d98016(2);
  }
  iVar4 = 3;
  do {
    for (uVar3 = 0; uVar3 != uVar1; uVar3 = uVar3 + 1) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        FUN_ram_02ddb802(iVar2);
      } while (uVar5 != uVar1);
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((*(char *)(iVar2 + 0x2d2d0) == '\0') && ((*(byte *)(iVar2 + 0x2d340) >> 4 & 1) == 0)) {
    FUN_ram_02d98016(1);
  }
  *(int *)(*(int *)(iVar2 + 0x2d400) + 0x1b8) = *(int *)(*(int *)(iVar2 + 0x2d400) + 0xa80e8) + 3;
  return 1;
}
