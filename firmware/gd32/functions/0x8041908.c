// 功能：仅在状态 9 或 5 时更新电池类型并将瞬时功耗值交给 0x802b26c。
// 名称：FUN_08041908
// 地址：0x8041908
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08041908(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 9) && (param_1 != 5)) {
    return;
  }
  iVar1 = FUN_0801b61c();
  FUN_0802cf98(1);
  iVar2 = FUN_0803c6b4();
  if (iVar2 == 0) {
    if (-1 < iVar1) {
      _DAT_2000e6e4 = 0x14;
      _DAT_2000e6bc = iVar1;
    }
    _DAT_2000e698 = 0;
  }
  else if (_DAT_2000e698 < 0x28) {
    _DAT_2000e698 = _DAT_2000e698 + 1;
  }
  else {
    _DAT_2000e6bc = iVar1;
  }
  _DAT_2000e6e4 = _DAT_2000e6e4 + 1;
  if (0x13 < _DAT_2000e6e4) {
    _DAT_2000e6e4 = 0;
    FUN_0802b26c(_DAT_2000e6bc + 30000U & 0xffff);
  }
  return;
}
