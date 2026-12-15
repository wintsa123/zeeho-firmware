// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd8f36
// 地址：0x2dd8f36
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8f36(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(iVar5 + 0x2d400) + 0x1bc);
  *(code **)(iVar5 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar5 + 0x2d340) >> 4;
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      for (; (int)uVar4 < iVar3; uVar4 = uVar4 + 1) {
        FUN_ram_02d98016(8);
      }
    }
    else {
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      }
    }
  }
  else {
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    }
  }
  *(uint *)(*(int *)(iVar5 + 0x2d400) + 0x1b8) =
       iVar3 * (uint)(-1 < iVar3) * 8 + *(int *)(*(int *)(iVar5 + 0x2d400) + 0xa80e8);
  return 1;
}
