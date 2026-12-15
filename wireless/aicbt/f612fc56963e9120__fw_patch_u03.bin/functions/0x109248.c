// 功能：保存输入配置并清除 0x4060000c 的位 0，重设外围状态，依据当前模式恢复掩码和 0x40580018 的低两位。
// 名称：entry_00109248
// 地址：0x109248
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109248(void)

{
  uint uVar1;
  int iVar2;
  int local_18 [3];

  func_0x00080d04(local_18);
  _DAT_4060000c = _DAT_4060000c & 0xfffffffe;
  func_0x0008bfec();
  func_0x000bb020();
  uVar1 = _DAT_4060000c | 0x1180;
  if (_DAT_0016953c != -1) {
    if (_DAT_0016953c == local_18[0]) {
      _DAT_4060000c = _DAT_4060000c | 0x1180;
      func_0x00080a88();
      uVar1 = _DAT_4060000c;
    }
    else {
      uVar1 = _DAT_4060000c & 0xfffffbff | 0x1580;
    }
  }
  _DAT_4060000c = uVar1;
  if (_DAT_00169540 != -1) {
    if (_DAT_00169540 == local_18[0]) {
      func_0x00080ab0();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffff7ff | 0x800;
    }
  }
  if (_DAT_00169544 != -1) {
    if (_DAT_00169544 == local_18[0]) {
      func_0x00080ad8();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffffdff | 0x200;
    }
  }
  func_0x00081830(0x2001);
  if (DAT_00169559 != '\0') {
    FUN_001059c4();
    DAT_00169559 = '\0';
  }
  iVar2 = func_0x000890f4();
  if ((iVar2 == 2) || (iVar2 = func_0x000890f4(), iVar2 == 3)) {
    _DAT_40344058 = _DAT_40344058 & 0xffdfffff | 0x200000;
    _DAT_40580018 = _DAT_40580018 & 0xfffffffd | 1;
  }
  return;
}
