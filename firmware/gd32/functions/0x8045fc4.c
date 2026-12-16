// 功能：监测逻辑输入 10 和 8 的组合及计时条件，更新 OTA 升级提示。
// 名称：FUN_08045fc4
// 地址：0x8045fc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045fc4(void)

{
  int iVar1;

  iVar1 = FUN_0803c0d8(10);
  if ((iVar1 == 0) && (iVar1 = FUN_0803c0d8(8), iVar1 == 0)) {
    if (DAT_2000e67e == '\0') {
      _DAT_2000e724 = FUN_0803e584();
      DAT_2000e67e = '\x01';
    }
    iVar1 = FUN_0803e584();
    if ((5000 < (uint)(iVar1 - _DAT_2000e724)) && (DAT_2000e67e == '\x01')) {
      FUN_0802ccc8(1);
      DAT_2000e67e = '\x02';
    }
  }
  else {
    FUN_0802ccc8(0);
    DAT_2000e67e = '\0';
  }
  return;
}
