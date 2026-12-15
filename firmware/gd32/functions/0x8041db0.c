// 功能：根据辅助请求和倒车信号处理倒车辅助状态。
// 名称：FUN_08041db0
// 地址：0x8041db0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08041db0(void)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0803c0d8(10);
    if ((iVar1 == 0) && (iVar1 = FUN_0801b628(), iVar1 == 0)) {
      if (_DAT_2000e6fc < 0x1e) {
        _DAT_2000e6fc = _DAT_2000e6fc + 1;
      }
      else {
        FUN_0801c1fc(2);
        DAT_2000e67b = '\x02';
      }
    }
    else {
      _DAT_2000e6fc = 0;
      FUN_0801c1fc();
      DAT_2000e67b = '\x01';
    }
    if (DAT_2000e67c != DAT_2000e67b) {
      DAT_2000e67c = DAT_2000e67b;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x7f0,"asscReq=%d",DAT_2000e67b);
    }
    iVar1 = FUN_0801b738();
    if ((iVar1 == 1) && (iVar1 = FUN_0801b72c(), iVar1 == 1)) {
      if (_DAT_2000e6fa == 0) {
        FUN_080308ac(10,3,1);
      }
      _DAT_2000e6fa = (short)(_DAT_2000e6fa + 1) + (short)((_DAT_2000e6fa + 1) / 0x14) * -0x14;
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
      _DAT_2000e6fa = 0;
    }
    if (DAT_200005a8 != cVar2) {
      DAT_200005a8 = cVar2;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x806,"reverseCar=%d",cVar2);
    }
    FUN_0802b970(cVar2);
  }
  return;
}
