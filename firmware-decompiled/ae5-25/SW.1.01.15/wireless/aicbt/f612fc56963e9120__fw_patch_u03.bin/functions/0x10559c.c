// 功能：实现 entry_0010559c：处理相关业务逻辑；调用 func_0x00088c88、func_0x00088c96，操作全局量 DAT_001697d8、DAT_001698d8，根据条件分支处理，包含循环遍历。
// 名称：entry_0010559c
// 地址：0x10559c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010559c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;

  if ((int)(_DAT_40580018 << 0x1c) < 0) {
    do {
    } while (_DAT_40044240 == 0);
    _DAT_40580018 = _DAT_40580018 & 0xfffffff7;
    _DAT_40044240 = 1;
  }
  _DAT_40622058 = _DAT_40622058 & 0xfffffdff;
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff;
  func_0x00088c88();
  _DAT_40622064 = _DAT_40622064 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001697d8;
  uVar6 = 0xff;
  _DAT_40622058 = _DAT_40622058 & 0xfffff8ff | 0x200;
  do {
    uVar2 = uVar6 + 4 & 0xff;
    uVar1 = uVar2;
    puVar5 = puVar7;
    do {
      uVar3 = _DAT_40622058 & 0xffffffc0 | uVar1;
      _DAT_4062205c = *puVar5;
      uVar4 = uVar3 & 0xffffffbf;
      do {
      } while ((_DAT_40622058 & 0x800) == 0);
      uVar1 = uVar1 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      _DAT_40622058 = uVar4;
    } while (uVar1 != uVar6);
    puVar7 = puVar7 + 4;
    uVar6 = uVar2;
  } while (uVar2 != 0xf);
  _DAT_40622058 = uVar3 & 0xfffffebf | 0x40;
  func_0x00088c96();
  _DAT_40622058 = _DAT_40622058 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001698d8;
  uVar6 = 0xff;
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff | 0x100;
  do {
    uVar2 = uVar6 + 2 & 0xff;
    uVar1 = uVar2;
    puVar5 = puVar7;
    do {
      uVar3 = _DAT_40622064 & 0xffffffe0 | uVar1;
      _DAT_40622068 = *puVar5;
      uVar4 = uVar3 & 0xffffffdf;
      do {
      } while ((_DAT_40622064 & 0x400) == 0);
      uVar1 = uVar1 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      _DAT_40622064 = uVar4;
    } while (uVar1 != uVar6);
    puVar7 = puVar7 + 2;
    uVar6 = uVar2;
  } while (uVar2 != 0x1f);
  _DAT_40622064 = uVar3 & 0xffffff5f | 0x20;
  func_0x00088c96();
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff;
  _DAT_4062204c = _DAT_4062204c & 0xfffeffff | 0x10000;
  func_0x00088c88();
  _DAT_40622058 = _DAT_40622058 & 0xfffff9ff | 0x600;
  _DAT_40622064 = _DAT_40622064 & 0xfffffcff | 0x300;
  _DAT_40622030 = _DAT_40622030 & 0xffefffff | 0x100000;
  return;
}
