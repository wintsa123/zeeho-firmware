// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd9236
// 地址：0x2dd9236
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd9236(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(*(int *)(iVar4 + 0x2d400) + 0xa5340);
  *(code **)(iVar4 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar4);
  iVar2 = FUN_ram_02ddb76c(iVar4);
  iVar2 = iVar2 + 1;
  for (iVar8 = 0; iVar8 < (int)(iVar2 * (uint)(iVar2 < 0xf) | (uint)(0xe < iVar2) * 0xf);
      iVar8 = iVar8 + 1) {
    FUN_ram_02ddb76c(iVar4);
    iVar3 = FUN_ram_02ddb76c(iVar4);
    if (iVar3 == 1) {
      if (*(char *)(iVar4 + 0x2d2d0) == '\0') {
        bVar1 = *(byte *)(iVar4 + 0x2d340) >> 4;
        uVar5 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          for (; (int)uVar5 < (int)(uint)(*(ushort *)(iVar7 + 0x20) >> 4); uVar5 = uVar5 + 1) {
            for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)(iVar7 + 0x1e) >> 4); iVar3 = iVar3 + 1)
            {
              FUN_ram_02d98016(1);
            }
          }
        }
        else {
          for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)(iVar7 + 0x20) >> 4); iVar3 = iVar3 + 1) {
            for (iVar9 = 0; iVar9 < (int)(uint)(*(ushort *)(iVar7 + 0x1e) >> 4); iVar9 = iVar9 + 1)
            {
            }
          }
        }
      }
      else {
        for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)(iVar7 + 0x20) >> 4); iVar3 = iVar3 + 1) {
          for (iVar9 = 0; iVar9 < (int)(uint)(*(ushort *)(iVar7 + 0x1e) >> 4); iVar9 = iVar9 + 1) {
          }
        }
      }
    }
    else if (iVar3 == 2) {
      iVar3 = -1;
      for (iVar9 = 0; iVar9 < (int)(uint)(*(ushort *)(iVar7 + 0x20) >> 4); iVar9 = iVar9 + 1) {
        for (iVar6 = 0; iVar6 < (int)(uint)(*(ushort *)(iVar7 + 0x1e) >> 4); iVar6 = iVar6 + 1) {
          if (iVar3 < 0) {
            iVar3 = FUN_ram_02ddb76c(iVar4);
          }
          iVar3 = iVar3 + -1;
        }
      }
    }
  }
  *(undefined4 *)(*(int *)(iVar4 + 0x2d400) + 0x1b8) =
       *(undefined4 *)(*(int *)(iVar4 + 0x2d400) + 0xa80e8);
  return 1;
}
