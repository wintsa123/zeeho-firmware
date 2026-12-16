// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02d19e3c、FUN_ram_02e618fc、FUN_ram_02e5deb4、FUN_ram_02e5e01c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e5e068
// 地址：0x2e5e068
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5e068(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  _DAT_ram_9c001798 = 2;
  FUN_ram_02d1aff2(100);
  do {
    if (_DAT_ram_9c001790 >> 1 == 0) break;
  } while ((_DAT_ram_9c001824 & 0xffff) != 0);
  _DAT_ram_9c001780 = 1;
  if (param_1 < 0x40000000) {
    param_1 = FUN_ram_02d19e3c(param_1);
  }
  piVar1 = (int *)FUN_ram_02e618fc();
  if (piVar1 != (int *)0x0) {
    _DAT_ram_9c0017c0 = *piVar1;
    *(uint *)(unaff_gp + 0x128c) = param_1;
    uVar2 = param_1 + _DAT_ram_9c0017c0;
    *(uint *)(unaff_gp + 0x1288) = uVar2;
    *(undefined4 *)(unaff_gp + 0x1284) = 0;
    _DAT_ram_9c0017c4 = piVar1[1];
    *(undefined4 *)(unaff_gp + 0x1280) = 0;
    _DAT_ram_9c0017d4 = piVar1[3];
    *(undefined4 *)(unaff_gp + 0x127c) = 0;
    *(uint *)(unaff_gp + 0x1278) = uVar2 + _DAT_ram_9c0017c4;
    iVar3 = _DAT_ram_9c0017c4 + _DAT_ram_9c0017c0 + _DAT_ram_9c0017d4;
    _DAT_ram_9c001764 = param_1 + iVar3;
    *(uint *)(unaff_gp + 0x1274) = _DAT_ram_9c001764;
    *(uint *)(unaff_gp + 0x1270) = _DAT_ram_9c001764;
    *(uint *)(unaff_gp + 0x126c) = _DAT_ram_9c001764 + 0x180;
    *(uint *)(unaff_gp + 0x1260) = _DAT_ram_9c001764 + 0x280;
    _DAT_ram_9c001764 = _DAT_ram_9c001764 & 0xfffffff;
    _DAT_ram_9c001744 = (param_1 & 0xfffffff) >> 8;
    _DAT_ram_9c001748 = (uVar2 & 0xfffffff) >> 8;
    _DAT_ram_9c001758 = (uVar2 + _DAT_ram_9c0017c4 & 0xfffffff) >> 8;
    _DAT_ram_9c00174c = 0;
    _DAT_ram_9c001750 = 0;
    _DAT_ram_9c001754 = 0;
    _DAT_ram_9c0017c8 = 0;
    _DAT_ram_9c0017cc = 0;
    _DAT_ram_9c0017d0 = 0;
    _DAT_ram_9c0017e0 = *(int *)(unaff_gp + 0x1144);
    if (_DAT_ram_9c0017e0 == 0) {
      _DAT_ram_9c0017e0 = 0x500000;
    }
    _DAT_ram_9c0017e0 = _DAT_ram_9c0017e0 - iVar3;
    _DAT_ram_9c001ed0 = _DAT_ram_9c001764;
  }
  if (param_2 == 0) {
    FUN_ram_02e5deb4();
  }
  FUN_ram_02e5e01c();
  FUN_ram_02e5e034();
  FUN_ram_02e5d548();
  return 0;
}
