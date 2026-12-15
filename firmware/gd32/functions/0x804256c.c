// 功能：处于状态 0xb 时检查等待标志与外部输入，按结果更新计时与运行状态。
// 名称：FUN_0804256c
// 地址：0x804256c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804256c(int param_1)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 0xb) {
    if (DAT_2000e577 == '\0') {
      FUN_08048e5c(1);
    }
    else {
      DAT_2000e577 = DAT_2000e577 + -1;
    }
  }
  else if ((param_1 == 1) && (iVar1 = FUN_08021584(), iVar1 == 5)) {
    iVar1 = FUN_0803c2fc(0);
    if ((iVar1 == 1) &&
       (((iVar1 = FUN_0803c0d8(0x14), iVar1 == 0 && (iVar1 = FUN_0801bae4(), iVar1 == 0)) ||
        (iVar1 = FUN_0803c0d8(0x14), iVar1 == 1)))) {
      _DAT_2000e560 = 0;
    }
    else {
      if ((ushort)(_DAT_2000e560 - 6) < 0xc2) {
        _DAT_2000e560 = _DAT_2000e560 + 1;
        FUN_08048e5c(1);
        return;
      }
      if (5 < _DAT_2000e560) {
        FUN_08048e5c(0);
        return;
      }
    }
    _DAT_2000e560 = _DAT_2000e560 + 1;
  }
  else {
    _DAT_2000e560 = 0;
    FUN_08048e5c(1);
  }
  return;
}
