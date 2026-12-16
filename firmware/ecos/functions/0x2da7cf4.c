// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b756、FUN_ram_02d7e35e、FUN_ram_02d848c4、FUN_ram_02d9b73c、FUN_ram_02d9b7a0，操作全局量 LAB_ram_02daa6b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da7cf4
// 地址：0x2da7cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da7cf4(uint *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar8 = param_1[4];
  uVar10 = param_1[1];
  uVar9 = param_1[2];
  uVar1 = *(undefined1 *)(uVar8 + 0x2d2cf);
  if (*(char *)(uVar8 + 0x2d2d1) == '\0') {
    FUN_ram_02d9b756(uVar1,*(int *)(uVar8 + 0x2dbe0) << 10 | 0x40000000,0x400000,
                     *(undefined4 *)(uVar8 + 0x2fc40),*(undefined4 *)(uVar8 + 0x2fc4c));
    if (*(int *)(uVar8 + 0x2d350) == 0) {
      iVar4 = FUN_ram_02d7e35e(param_1[7]);
      *(int *)(uVar8 + 0x2d350) = iVar4;
      *(int *)(uVar8 + 0x2d2e4) = iVar4;
      FUN_ram_02d848c4(param_1);
      *(undefined4 *)(uVar8 + 0x2fc3c) = *(undefined4 *)(uVar8 + 0x2fc40);
    }
    if (*(int *)(uVar8 + 0x2d36c) == 0) {
      if (*(uint *)(uVar8 + 0x2d350) < uVar9 - uVar10) {
        uVar9 = *(uint *)(uVar8 + 0x2d350) + uVar10;
      }
      FUN_ram_02d9b73c(uVar1,*param_1,uVar9,uVar10);
      *(undefined4 *)(uVar8 + 0x2d36c) = 1;
    }
    if (*(int *)(uVar8 + 0x2fc04) == 0) {
      FUN_ram_02d9b7a0(uVar1,7);
    }
    FUN_ram_02d9b814(uVar1);
    uVar9 = FUN_ram_02d9b858(uVar1);
    uVar5 = FUN_ram_02d9b7ce(uVar1);
    param_1[1] = uVar5;
    uVar5 = FUN_ram_02d9b7b8(uVar1);
  }
  else {
    _DAT_ram_9c00d680 = *(undefined4 *)(uVar8 + 0x2dbe0);
    _DAT_ram_9c00d684 = 0x1000;
    _DAT_ram_9c00d640 = *(uint *)(uVar8 + 0x2fc40);
    if ((*(byte *)(uVar8 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d688 = 0;
      _DAT_ram_9c00d68c = 0;
      _DAT_ram_9c00d690 = *(undefined4 *)(uVar8 + 0x2d314);
      _DAT_ram_9c00d694 = 2;
    }
    if (*(int *)(uVar8 + 0x2d350) == 0) {
      uVar3 = FUN_ram_02d7e35e(param_1[7]);
      *(undefined4 *)(uVar8 + 0x2d350) = uVar3;
      *(undefined4 *)(uVar8 + 0x2d2e4) = uVar3;
      FUN_ram_02d848c4(param_1);
      *(undefined4 *)(uVar8 + 0x2fc3c) = *(undefined4 *)(uVar8 + 0x2fc40);
    }
    if (*(int *)(uVar8 + 0x2d36c) == 0) {
      _DAT_ram_9c00d6cc = *param_1 >> 10;
      iVar4 = *param_1 + _DAT_ram_9c00d6cc * -0x400;
      _DAT_ram_9c00d6c4 = iVar4 + uVar9;
      _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
      _DAT_ram_9c00d6c8 = iVar4 + uVar10;
      if (*(uint *)(uVar8 + 0x2d350) < uVar9 - uVar10) {
        _DAT_ram_9c00d6c4 = *(uint *)(uVar8 + 0x2d350) + _DAT_ram_9c00d6c8;
      }
      *(undefined4 *)(uVar8 + 0x2d36c) = 1;
    }
    else {
      iVar4 = 0;
    }
    uVar9 = _DAT_ram_9c00d704;
    if (*(int *)(uVar8 + 0x2fc04) == 0) {
      _DAT_ram_9c00d700 = 0x27;
    }
    else {
      _DAT_ram_9c00d700 = 0x23;
    }
    iVar7 = 0x186a2;
    do {
      iVar7 = iVar7 + -1;
      _DAT_ram_9c000000 = 0;
      uVar5 = _DAT_ram_9c00d704 & 1;
      if (iVar7 == 0) {
        FUN_ram_02d1bfe2(0x6d);
        FUN_ram_02d1c010(0x6d);
        FUN_ram_02da7c92(param_1);
        return 1;
      }
    } while (uVar5 != 0);
    _DAT_ram_9c000000 = uVar5;
    _DAT_ram_9c00d700 = uVar5;
    param_1[1] = _DAT_ram_9c00d6c8 - iVar4;
    uVar5 = _DAT_ram_9c00d640;
  }
  uVar6 = param_1[1];
  *(uint *)(uVar8 + 0x2fc40) = uVar5;
  *(short *)(uVar8 + 0x3e) = (short)(uVar5 >> 10);
  uVar5 = uVar9 >> 2 & 1;
  iVar4 = (uVar10 + *(int *)(uVar8 + 0x2d350)) - uVar6;
  *(int *)(uVar8 + 0x2d350) = iVar4;
  if ((uVar9 >> 3 & 1) == 0) {
    if (iVar4 != 0) {
      if (uVar5 == 1) {
        *(code **)(uVar8 + 8) = FUN_ram_02da8c64;
        *(undefined4 *)(uVar8 + 0x2d36c) = 0;
      }
      return 0;
    }
    uVar9 = *(uint *)(uVar8 + 0x2fc3c) & 3;
    *(uint *)(uVar8 + 0x2d360) = uVar9 << 3;
    bVar2 = *(byte *)(uVar8 + 0x2d340);
    if (*(char *)(uVar8 + 0x2d2d0) == '\0') {
      if ((bVar2 & 0x10) == 0) {
        FUN_ram_02da8e56(*(int *)(uVar8 + 0x2dbe0) << 10 | 0x40000000,
                         *(uint *)(uVar8 + 0x2fc3c) & 0xfffffffc,0x400000,
                         *(int *)(uVar8 + 0x2d2e4) + uVar9 * 0x40);
      }
      else {
        if ((bVar2 >> 1 & 1) != 0) {
          iVar4 = 0;
          _DAT_ram_9c00ef84 = 0;
          while ((_DAT_ram_9c00efa0 & 0xc) != 0) {
            iVar4 = iVar4 + 1;
            if (500 < iVar4) {
              FUN_ram_02da7bf0(param_1);
            }
          }
        }
        _DAT_ram_9c00efa4 = *(int *)(uVar8 + 0x2dbe4) + 0x100000;
        _DAT_ram_9c00ef88 = (*(uint *)(uVar8 + 0x2fc3c) >> 2) << 6 | 0x20;
        _DAT_ram_9c00ef8c = *(int *)(uVar8 + 0x2d2e4) + *(int *)(uVar8 + 0x2d360) * 8;
        _DAT_ram_9c00ef84 = 1;
        do {
        } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
      }
    }
    else {
      if ((bVar2 >> 1 & 1) != 0) {
        iVar4 = 0;
        _DAT_ram_9c00d884 = 0;
        while ((_DAT_ram_9c00d8a0 & 0xc) != 0) {
          iVar4 = iVar4 + 1;
          if (500 < iVar4) {
            FUN_ram_02da7bf0(param_1);
          }
        }
      }
      _DAT_ram_9c00d8a4 = *(int *)(uVar8 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00d888 = (*(uint *)(uVar8 + 0x2fc3c) >> 2) << 6 | 0x20;
      _DAT_ram_9c00d88c = *(int *)(uVar8 + 0x2d2e4) + *(int *)(uVar8 + 0x2d360) * 8;
      _DAT_ram_9c00d884 = 1;
      do {
      } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
    }
    if (*(int *)(uVar8 + 0x2d360) != 0) {
      FUN_ram_02da8efe(*(undefined1 *)(uVar8 + 0x2d2cf));
    }
    *(undefined4 *)(uVar8 + 0x2d368) = 0xd;
    *(undefined1 **)(uVar8 + 8) = &LAB_ram_02daa6b0;
    if (uVar5 != 1) {
      *(undefined4 *)(uVar8 + 0x2d36c) = 1;
      return 1;
    }
    *(undefined4 *)(uVar8 + 0x2d36c) = 0;
  }
  else {
    FUN_ram_02d7f38e(param_1[7],2,0x6001);
  }
  return 1;
}
