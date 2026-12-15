// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d95384，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd2fec
// 地址：0x2dd2fec
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd2fec(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar6 + 0x2d400);
  iVar2 = *(int *)(iVar3 + 0xa5340);
  iVar5 = *(int *)(iVar3 + 0xa5348);
  iVar3 = *(int *)(iVar3 + 0xa5344);
  iVar7 = *(int *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x2d344);
  if ((iVar5 == 0) || (iVar3 == 0)) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SparPredWeight_Spar0");
    uVar1 = *(undefined2 *)(*(int *)(iVar6 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar6 + 0x3e) = *(undefined2 *)(*(int *)(iVar6 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar6 + 0x3c) = uVar1;
  }
  else {
    _DAT_ram_9c00f168 = *(int *)(iVar6 + 0x2d274) + 0x40000;
    _DAT_ram_9c00f16c = *(int *)(iVar6 + 0x2d260);
    _DAT_ram_9c00f11c = (uint)*(byte *)(iVar7 + 0xc);
    _DAT_ram_9c00f120 = *(byte *)(iVar2 + 0x38) - 1;
    _DAT_ram_9c00f124 = *(byte *)(iVar2 + 0x39) - 1;
    _DAT_ram_9c00f128 = *(undefined4 *)(iVar3 + 0x7cc);
    _DAT_ram_9c00f12c = (uint)*(byte *)(iVar3 + 2000);
    _DAT_ram_9c00f118 = (uint)*(byte *)(iVar5 + 0x1a) << 1;
    _DAT_ram_9c00f110 = 1;
    iVar3 = 0x186a2;
    uVar4 = 0;
    while ((uVar4 & 3) != 3) {
      iVar3 = iVar3 + -1;
      uVar4 = _DAT_ram_9c00f114;
      if (iVar3 == 0) {
        FUN_ram_02d95384(*(undefined1 *)(iVar6 + 0x2d2cf),*(undefined4 *)(param_1 + 0x1c));
        return 0;
      }
    }
    uVar4 = (uVar4 & 0x3fc) + _DAT_ram_9c00f16c;
    if (0xfffff < uVar4) {
      uVar4 = uVar4 - 0x100000;
    }
    *(uint *)(iVar6 + 0x2d260) = uVar4;
    *(char *)(iVar2 + 0xa8) = (char)_DAT_ram_9c00f130;
    if (*(char *)(iVar5 + 0x1a) != '\0') {
      *(char *)(iVar2 + 0xa9) = (char)_DAT_ram_9c00f134;
    }
    *(undefined4 *)(iVar2 + 0x132ac) = _DAT_ram_9c00f138;
    *(undefined4 *)(iVar2 + 0x132b0) = _DAT_ram_9c00f13c;
    *(undefined4 *)(iVar2 + 0x132b4) = _DAT_ram_9c00f140;
    *(undefined4 *)(iVar2 + 0x132b8) = _DAT_ram_9c00f144;
    _DAT_ram_9c00f110 = 0;
  }
  return 1;
}
