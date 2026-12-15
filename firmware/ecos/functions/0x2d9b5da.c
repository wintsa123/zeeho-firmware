// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d318、0x400、0x100。
// 名称：FUN_ram_02d9b5da
// 地址：0x2d9b5da
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d9b5da(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;

  uVar1 = _DAT_ram_9c00d704;
  uVar2 = param_1[4];
  uVar9 = param_1[2];
  _DAT_ram_9c00d6cc = *param_1 >> 10;
  uVar8 = *(undefined4 *)(uVar2 + 0x2d318);
  iVar7 = *param_1 + _DAT_ram_9c00d6cc * -0x400;
  _DAT_ram_9c00d6c4 = iVar7 + uVar9;
  uVar3 = param_1[1];
  _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
  _DAT_ram_9c00d6c8 = iVar7 + uVar3;
  _DAT_ram_9c00d710 = 0x100;
  _DAT_ram_9c00d714 = 0xffffffff;
  _DAT_ram_9c00d6c0 = 0x200;
  _DAT_ram_9c00d6bc = 0;
  _DAT_ram_9c00d680 = *(undefined4 *)(uVar2 + 0x30);
  _DAT_ram_9c00d660 = (int)*(short *)(uVar2 + 0x40) << 10;
  _DAT_ram_9c00d640 = (int)*(short *)(uVar2 + 0x3c) + *(short *)(uVar2 + 0x3e) * 0x400;
  _DAT_ram_9c00d70c = 7;
  if ((*(byte *)(uVar2 + 0x2d340) >> 2 & 1) != 0) {
    _DAT_ram_9c00d688 = 0;
    _DAT_ram_9c00d68c = 0;
  }
  do {
    uVar5 = _DAT_ram_9c00d704 & 0xffff;
    _DAT_ram_9c00d700 = _DAT_ram_9c00d704 & 1;
  } while (_DAT_ram_9c00d700 != 0);
  _DAT_ram_9c00d684 = *(int *)(uVar2 + 0x34);
  _DAT_ram_9c00d708 = uVar8;
  *(short *)(uVar2 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
  *(ushort *)(uVar2 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
  if ((uVar5 >> 1 & 1) == 0) {
    uVar6 = uVar5 >> 3 & 1;
    uVar4 = (undefined1)uVar6;
    if ((uVar5 >> 2 & 1) != 0) {
      uVar3 = uVar9;
    }
    if (uVar6 != 0) {
      *(short *)(uVar2 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
      *(ushort *)(uVar2 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
      uVar3 = _DAT_ram_9c00d6c8 - iVar7;
      uVar4 = 0;
    }
  }
  else {
    _DAT_ram_9c00d640 = _DAT_ram_9c00d640 - 1;
    uVar3 = (_DAT_ram_9c00d6c8 - iVar7) - 1;
    if ((int)_DAT_ram_9c00d640 < 0) {
      _DAT_ram_9c00d640 = _DAT_ram_9c00d640 + *(int *)(uVar2 + 0x34) * 0x400;
    }
    *(short *)(uVar2 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
    *(ushort *)(uVar2 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
    uVar8 = 1;
    uVar4 = 1;
  }
  param_1[1] = uVar3;
  *(undefined1 *)(uVar2 + 0x2d31c) = uVar4;
  *(undefined4 *)(uVar2 + 0x2d318) = uVar8;
  return uVar1 & 0xffff;
}
