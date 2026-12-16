// 功能：实现 entry_001057a8：处理相关业务逻辑；调用 func_0x00088c88、func_0x00088c96，操作全局量 DAT_00169bd8，包含循环遍历。
// 名称：entry_001057a8
// 地址：0x1057a8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001057a8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;

  _DAT_40344060 = _DAT_40344060 & 0xfffff7ff;
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff;
  func_0x00088c88();
  _DAT_4034406c = _DAT_4034406c & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_00169bd8;
  uVar4 = 0x7f;
  uVar3 = _DAT_40344060 & 0xffffe3ff | 0x800;
  do {
    _DAT_40344060 = uVar3;
    uVar6 = uVar4 + 4 & 0xff;
    uVar3 = uVar6;
    puVar5 = puVar7;
    uVar1 = _DAT_40344060;
    do {
      _DAT_40344060 = uVar1;
      uVar2 = uVar3;
      _DAT_40344064 = *puVar5;
      do {
      } while ((_DAT_40344060 & 0x2000) == 0);
      uVar3 = uVar2 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      uVar1 = _DAT_40344060 & 0xfffffe00;
    } while (uVar4 != uVar3);
    puVar7 = puVar7 + 4;
    uVar4 = uVar6;
    uVar3 = _DAT_40344060 & 0xfffffe00;
  } while (uVar6 != 0x8f);
  _DAT_40344060 = _DAT_40344060 & 0xfffffa00 | uVar2 | 0x100;
  func_0x00088c96();
  _DAT_40344060 = _DAT_40344060 & 0xfffff7ff;
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff | 0x100;
  uVar4 = 0x10;
  do {
    uVar3 = _DAT_4034406c & 0xffffffe0 | uVar4;
    _DAT_40344070 = *(undefined4 *)(uVar4 * 4 + 0x169958);
    _DAT_4034406c = uVar3 & 0xffffffdf;
    do {
    } while ((uVar3 & 0x400) == 0);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  _DAT_4034406c = uVar3 & 0xffffff5f | 0x20;
  func_0x00088c96();
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff;
  do {
  } while (_DAT_40044240 == 0);
  _DAT_40580018 = _DAT_40580018 & 0xfffffffd;
  _DAT_40044240 = 1;
  _DAT_40344058 = _DAT_40344058 & 0xfbffffff;
  _DAT_40344008 = 0;
  func_0x00088c88();
  _DAT_40344060 = _DAT_40344060 & 0xffffe7ff | 0x1800;
  _DAT_4034406c = _DAT_4034406c & 0xfffffcff | 0x300;
  _DAT_40342014 = _DAT_40342014 | 0x1000;
  _DAT_40342018 = _DAT_40342018 & 0xfffbffff;
  _DAT_4034201c = _DAT_4034201c & 0xdfffffff | 0x40000000;
  return;
}
