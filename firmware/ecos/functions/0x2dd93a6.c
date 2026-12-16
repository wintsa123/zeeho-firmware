// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd93a6
// 地址：0x2dd93a6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd93a6(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar3);
  FUN_ram_02ddb76c(iVar3);
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      uVar4 = FUN_ram_02d98016(4);
      uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
      uVar1 = (uint)uVar4 & 1;
    }
    else {
      uVar1 = _DAT_ram_9c00f004;
      uVar2 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar1 = _DAT_ram_9c00d404;
    uVar2 = _DAT_ram_9c00d404;
  }
  if (uVar1 != 0) {
    FUN_ram_02ddb76c(iVar3,uVar2);
  }
  *(int *)(*(int *)(iVar3 + 0x2d400) + 0x1b8) = *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa80e8) + 4;
  return 1;
}
