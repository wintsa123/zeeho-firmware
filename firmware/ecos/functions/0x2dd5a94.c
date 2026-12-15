// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02ddb76c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd5a94
// 地址：0x2dd5a94
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd5a94(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(*(int *)(iVar6 + 0x2d400) + 0xa5340);
  if (*(int *)(iVar7 + 0x132bc) != 0) {
    if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
        uVar1 = FUN_ram_02d98016(2);
        *(uint *)(iVar7 + 0x132d4) = uVar1 >> 1 & 1;
        *(uint *)(iVar7 + 0x132d8) = uVar1 & 1;
        return 2;
      }
      *(undefined4 *)(iVar7 + 0x132d4) = _DAT_ram_9c00f004;
      uVar2 = _DAT_ram_9c00f004;
    }
    else {
      *(undefined4 *)(iVar7 + 0x132d4) = _DAT_ram_9c00d404;
      uVar2 = _DAT_ram_9c00d404;
    }
    *(undefined4 *)(iVar7 + 0x132d8) = uVar2;
    return 2;
  }
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
      uVar2 = FUN_ram_02d98016(1);
    }
    else {
      uVar2 = _DAT_ram_9c00f004;
    }
    *(undefined4 *)(iVar7 + 0x132dc) = uVar2;
  }
  else {
    *(undefined4 *)(iVar7 + 0x132dc) = _DAT_ram_9c00d404;
  }
  if (*(int *)(iVar7 + 0x132dc) == 0) {
    return 1;
  }
  iVar8 = 0;
  do {
    if (param_2 == 0) {
      if (*(char *)(iVar7 + 0x13318) == '\0') {
        iVar4 = iVar8 * 0x14 + 0x1f0;
      }
      else {
        iVar4 = iVar8 * 0x14 + 0x718;
      }
    }
    else {
      iVar4 = iVar8 * 0x14 + 0xc40;
    }
    piVar5 = (int *)(iVar4 + *(int *)(iVar6 + 0x2d400));
    iVar4 = FUN_ram_02ddb76c(iVar6);
    *piVar5 = iVar4;
    switch(iVar4) {
    case 1:
      iVar3 = FUN_ram_02ddb76c(iVar6);
      piVar5[1] = iVar3;
      break;
    case 2:
      iVar3 = FUN_ram_02ddb76c(iVar6);
      piVar5[2] = iVar3;
      break;
    case 3:
      iVar3 = FUN_ram_02ddb76c(iVar6);
      piVar5[1] = iVar3;
    case 6:
      iVar3 = FUN_ram_02ddb76c(iVar6);
      piVar5[3] = iVar3;
      break;
    case 4:
      iVar3 = FUN_ram_02ddb76c(iVar6);
      piVar5[4] = iVar3;
    }
    iVar8 = iVar8 + 1;
    if (iVar4 == 0) {
      if (iVar8 == 0x42) {
        return 0xffffffff;
      }
      if (param_2 == 0) {
        *(int *)(*(int *)(iVar6 + 0x2d400) + (uint)*(byte *)(iVar7 + 0x13318) * 4 + 0x54) = iVar8;
        return 1;
      }
      *(int *)(*(int *)(iVar6 + 0x2d400) + 0x50) = iVar8;
      return 1;
    }
    if (6 < iVar4) {
      return 0xffffffff;
    }
  } while (iVar8 != 0x42);
  return 0xffffffff;
}
