// 功能：暂存输入配置并停用 0x4060000c 的位 0，按模式和状态选择重新初始化路径，最后更新 0x40580018 低两位。
// 名称：entry_0010759c
// 地址：0x10759c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010759c(void)

{
  uint uVar1;
  int iVar2;
  int local_18 [3];

  func_0x00080d04(local_18);
  _DAT_4060000c = _DAT_4060000c & 0xfffffffe;
  func_0x0008bfa8();
  func_0x000bad38();
  uVar1 = _DAT_4060000c | 0x1180;
  if (_DAT_00169530 != -1) {
    if (_DAT_00169530 == local_18[0]) {
      _DAT_4060000c = _DAT_4060000c | 0x1180;
      func_0x00080a88();
      uVar1 = _DAT_4060000c;
    }
    else {
      uVar1 = _DAT_4060000c & 0xfffffbff | 0x1580;
    }
  }
  _DAT_4060000c = uVar1;
  if (_DAT_00169534 != -1) {
    if (_DAT_00169534 == local_18[0]) {
      func_0x00080ab0();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffff7ff | 0x800;
    }
  }
  if (_DAT_00169538 != -1) {
    if (_DAT_00169538 == local_18[0]) {
      func_0x00080ad8();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffffdff | 0x200;
    }
  }
  func_0x000817e0(0x2001);
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  if (DAT_0016954d != '\0') {
    DAT_0016954d = '\0';
  }
  iVar2 = func_0x000890c4();
  if ((iVar2 == 2) || (iVar2 = func_0x000890c4(), iVar2 == 3)) {
    _DAT_40344058 = _DAT_40344058 & 0xffdfffff | 0x200000;
    _DAT_40580018 = _DAT_40580018 & 0xfffffffd | 1;
  }
  return;
}
