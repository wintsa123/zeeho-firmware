// 功能：坐垫操作状态机，结合 0x80455bc 的输入判定与计时更新输出组合，异常阶段复位。
// 名称：FUN_08045664
// 地址：0x8045664
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045664(void)

{
  int iVar1;

  switch(_DAT_2000e72a) {
  case 0:
    iVar1 = FUN_080455bc();
    if (iVar1 != 0) {
      if (DAT_2000e808 == 1) {
        FUN_0803b908(500);
      }
      _DAT_2000e72a = 1;
      _DAT_2000e76c = FUN_0803e584();
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2628,"chair unlock...key=%d",iVar1);
    }
    break;
  case 1:
    FUN_0803c61e(1);
    iVar1 = FUN_0803e584();
    if (799 < (uint)(iVar1 - _DAT_2000e76c)) {
      _DAT_2000e76c = FUN_0803e584();
      _DAT_2000e72a = 2;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2631,"chair unlock stop");
    }
    break;
  case 2:
    FUN_0803c61e(0);
    iVar1 = FUN_0803e584();
    if (199 < (uint)(iVar1 - _DAT_2000e76c)) {
      _DAT_2000e76c = FUN_0803e584();
      _DAT_2000e72a = 3;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x263a,"chair lock...");
    }
    break;
  case 3:
    FUN_0803c61e(2);
    iVar1 = FUN_0803e584();
    if ((uint)DAT_2000e808 * 300 + 700 <= (uint)(iVar1 - _DAT_2000e76c)) {
      _DAT_2000e76c = FUN_0803e584();
      _DAT_2000e72a = 4;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2643,"chair lock stop");
    }
    break;
  case 4:
    FUN_0803c61e(0);
    DAT_2000e808 = 0;
    iVar1 = FUN_0803e584();
    if (199 < (uint)(iVar1 - _DAT_2000e76c)) {
      _DAT_2000e72a = 0;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x264c,"chair return");
    }
    break;
  default:
    _DAT_2000e72a = 0;
  }
  return;
}
