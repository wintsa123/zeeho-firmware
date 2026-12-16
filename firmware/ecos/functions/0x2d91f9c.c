// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d7f38e、FUN_ram_02d84aae、FUN_ram_02d9b9da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d91f9c
// 地址：0x2d91f9c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d91f9c(uint *param_1)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined1 *puVar6;
  short sVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;

  uVar9 = param_1[4];
  uVar11 = param_1[2];
  uVar13 = param_1[1];
  uVar12 = param_1[7];
  uVar3 = FUN_ram_02d84f4e(uVar9);
  if (uVar3 < ((uVar11 + 0x800) - uVar13 >> 10) + 4) {
    if (*(int *)(uVar12 + 4) != 0x20) {
      FUN_ram_02da3130(1,1,param_1);
    }
    if (*(int *)(uVar9 + 0x4c) != *(int *)(uVar9 + 0x50)) {
      return 1;
    }
    if ((_DAT_ram_9c00dc84 & 1) != 1 || _DAT_ram_9c00eca0 != 0) {
      return 1;
    }
    iVar4 = FUN_ram_02d84f4e(param_1[4]);
    if (3 < iVar4) {
      return 1;
    }
    *(undefined2 *)(uVar9 + 0x3e) = *(undefined2 *)(uVar9 + 0x2d3aa);
    *(undefined2 *)(uVar9 + 0x3c) = *(undefined2 *)(uVar9 + 0x2d3a8);
    FUN_ram_02d7f38e(param_1[7],1,0x500b);
    FUN_ram_02d84aae(param_1,*(undefined4 *)(uVar9 + 0x2d348));
    *(undefined1 *)(uVar9 + 0x2d4c2) = 0;
    pcVar5 = FUN_ram_02d8e97a;
  }
  else {
    uVar1 = *(undefined1 *)(uVar9 + 0x2d4c2);
    uVar10 = *(undefined4 *)(uVar9 + 0x2d318);
    uVar3 = *param_1 >> 10;
    iVar14 = *param_1 + uVar3 * -0x400;
    iVar4 = uVar11 + iVar14;
    FUN_ram_02d9b9da(*(undefined1 *)(uVar9 + 0x2d2cf));
    _DAT_ram_9c00d710 = 1;
    _DAT_ram_9c00d714 = 0xffffff;
    _DAT_ram_9c00d718 = 0;
    _DAT_ram_9c00d71c = 0;
    _DAT_ram_9c00d720 = 0;
    _DAT_ram_9c00d724 = 0;
    _DAT_ram_9c00d728 = 0;
    _DAT_ram_9c00d72c = 0;
    _DAT_ram_9c00d6c0 = 0x200;
    _DAT_ram_9c00d6d0 = (iVar4 + 0x3ffU >> 10) + 1;
    _DAT_ram_9c00d6c8 = uVar13 + iVar14;
    _DAT_ram_9c00d680 = *(undefined4 *)(uVar9 + 0x30);
    _DAT_ram_9c00d684 = *(undefined4 *)(uVar9 + 0x34);
    _DAT_ram_9c00d6bc = 0;
    _DAT_ram_9c00d660 = (int)*(short *)(uVar9 + 0x40) << 10;
    _DAT_ram_9c00d640 = (int)*(short *)(uVar9 + 0x3c) + *(short *)(uVar9 + 0x3e) * 0x400;
    _DAT_ram_9c00d70c = 7;
    if ((*(byte *)(uVar9 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d688 = 0;
      _DAT_ram_9c00d68c = 0;
      _DAT_ram_9c00d690 = *(undefined4 *)(uVar9 + 0x2d314);
      _DAT_ram_9c00d694 = 2;
    }
    _DAT_ram_9c00d700 = 0x21;
    do {
      uVar11 = _DAT_ram_9c00d704 & 0xffff;
    } while ((_DAT_ram_9c00d704 & 1) != 0);
    _DAT_ram_9c00d6c4 = iVar4;
    _DAT_ram_9c00d6cc = uVar3;
    _DAT_ram_9c00d708 = uVar10;
    *(short *)(uVar9 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
    iVar4 = _DAT_ram_9c00d6c8;
    *(ushort *)(uVar9 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
    uVar10 = _DAT_ram_9c00d708;
    uVar3 = iVar4 - iVar14;
    FUN_ram_02d9ba10(*(undefined1 *)(uVar9 + 0x2d2cf));
    iVar4 = (*(int *)(uVar9 + 0x2d5a8) + param_1[1]) - uVar3;
    *(int *)(uVar9 + 0x2d5a8) = iVar4;
    if (iVar4 < 0) {
      FUN_ram_02d7f38e(param_1[7],2,0x5002);
      return 0;
    }
    if ((iVar4 != 0) && ((uVar11 >> 1 & 1) == 0)) {
      *(undefined1 *)(uVar9 + 0x2d4c2) = uVar1;
      param_1[1] = uVar3;
      *(undefined4 *)(uVar9 + 0x2d318) = uVar10;
      return uVar11 >> 3 & 1;
    }
    _DAT_ram_9c00d70c = 0;
    param_1[1] = uVar3;
    *(undefined1 *)(uVar9 + 0x2d4c2) = uVar1;
    *(undefined4 *)(uVar9 + 0x2d318) = uVar10;
    puVar8 = (undefined1 *)
             ((int)*(short *)(uVar9 + 0x3c) +
              ((int)*(short *)(uVar9 + 0x3e) + *(int *)(uVar9 + 0x30)) * 0x400 | 0x40000000);
    puVar8[2] = 1;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[3] = 0xb7;
    iVar4 = 0x20 - ((int)*(short *)(uVar9 + 0x3c) + 4U & 0x1f);
    if (iVar4 == 0x20) {
      iVar4 = 0;
    }
    else {
      puVar8 = puVar8 + 4;
      puVar6 = puVar8 + iVar4;
      do {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar6);
    }
    sVar2 = (short)iVar4 + *(short *)(uVar9 + 0x3c);
    sVar7 = sVar2 + 4;
    if (sVar7 < 0x400) {
      *(short *)(uVar9 + 0x3c) = sVar7;
    }
    else {
      *(short *)(uVar9 + 0x3c) = sVar2 + -0x3fc;
      sVar7 = *(short *)(uVar9 + 0x3e) + 1;
      *(short *)(uVar9 + 0x3e) = sVar7;
      if ((int)sVar7 == *(int *)(uVar9 + 0x34)) {
        *(undefined2 *)(uVar9 + 0x3e) = 0;
      }
    }
    if (*(char *)(uVar9 + 0x2d5d7) == '\x02') {
      FUN_ram_02d91b24(uVar9);
    }
    iVar4 = FUN_ram_02d91bec(param_1);
    if (iVar4 == 2) {
      return 2;
    }
    pcVar5 = FUN_ram_02d8eaa6;
  }
  *(code **)(uVar9 + 8) = pcVar5;
  return 1;
}
