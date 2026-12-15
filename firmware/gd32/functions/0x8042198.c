// 功能：保存充电起始电量与节拍，用于后续充电量和时间统计。
// 名称：FUN_08042198
// 地址：0x8042198
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042198(undefined4 param_1)

{
  DAT_2000e56c = 0;
  DAT_2000e551 = 1;
  DAT_2000e552 = 1;
  _DAT_2000e55c = param_1;
  if (DAT_2000e63a == '\0') {
    DAT_2000e63a = '\x01';
    _DAT_2000e63c = _DAT_2000e62e;
    DAT_2000e644 = 0;
    _DAT_2000e608 = 0;
    _DAT_2000e640 = param_1;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x9cc,"startChargeSoc=%d,startChargeTick=%d",_DAT_2000e62e,param_1);
  }
  _DAT_2000e57c = param_1;
  _DAT_2000e578 = _DAT_2000e62e;
  _DAT_2000e554 = (100 - (uint)_DAT_2000e62e) * 3;
  DAT_2000e559 = 2;
  return;
}
