// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02dd7c30、FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd978c
// 地址：0x2dd978c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd978c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  iVar8 = *(int *)(param_1 + 0x10);
  *(code **)(iVar8 + 8) = FUN_ram_02dd8fc6;
  uVar2 = FUN_ram_02ddb76c(iVar8);
  if (uVar2 < 0x20) {
    iVar10 = *(int *)(iVar8 + 0x2d400);
    iVar3 = FUN_ram_02dd7c30(param_1,uVar2 * 0x838 + 0x1168 + iVar10,uVar2);
    if (iVar3 == -1) {
      *(undefined4 *)(*(int *)(iVar8 + 0x2d400) + 0x1b8) = 0xffffffff;
    }
    else {
      iVar4 = iVar10 + uVar2 * 0x838;
      iVar3 = 0;
      if (*(int *)(iVar4 + 0x16ec) != 0) {
        iVar3 = 0;
        if (*(int *)(iVar4 + 0x1730) != 0) {
          uVar7 = (uint)*(byte *)(iVar4 + 0x1750);
          uVar6 = *(byte *)(iVar4 + 0x1874) + 1;
          if (0x1e < uVar7) {
            uVar7 = 0x1f;
          }
          uVar9 = uVar6 & 0x1f;
          if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
            bVar1 = *(byte *)(iVar8 + 0x2d340) >> 4;
            uVar5 = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              do {
                FUN_ram_02d98016(uVar9);
                uVar5 = uVar5 + 1;
                FUN_ram_02d98016(uVar9);
              } while (uVar5 <= uVar7);
            }
            else {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 <= uVar7);
            }
          }
          else {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 <= uVar7);
          }
          iVar3 = uVar6 * 2 * (uVar7 + 1);
        }
        iVar10 = iVar10 + uVar2 * 0x838;
        if (*(int *)(iVar10 + 0x1734) != 0) {
          uVar2 = (uint)*(byte *)(iVar10 + 0x1878);
          uVar6 = *(byte *)(iVar10 + 0x199c) + 1;
          if (0x1e < uVar2) {
            uVar2 = 0x1f;
          }
          uVar7 = uVar6 & 0x1f;
          if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
            bVar1 = *(byte *)(iVar8 + 0x2d340) >> 4;
            uVar9 = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              do {
                FUN_ram_02d98016(uVar7);
                uVar9 = uVar9 + 1;
                FUN_ram_02d98016(uVar7);
              } while (uVar9 <= uVar2);
            }
            else {
              uVar7 = 0;
              do {
                uVar7 = uVar7 + 1;
              } while (uVar7 <= uVar2);
            }
          }
          else {
            uVar7 = 0;
            do {
              uVar7 = uVar7 + 1;
            } while (uVar7 <= uVar2);
          }
          iVar3 = iVar3 + uVar6 * 2 * (uVar2 + 1);
        }
      }
      *(int *)(*(int *)(iVar8 + 0x2d400) + 0x1b8) =
           iVar3 + *(int *)(*(int *)(iVar8 + 0x2d400) + 0xa80e8);
    }
  }
  else {
    *(undefined4 *)(*(int *)(iVar8 + 0x2d400) + 0x1b8) = 0xffffffff;
  }
  return 1;
}
