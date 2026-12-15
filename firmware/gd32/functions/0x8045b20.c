// 功能：处理充电显示页面切换请求。
// 名称：FUN_08045b20
// 地址：0x8045b20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045b20(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 5) {
    if (DAT_2000e540 == '\0') {
      if (DAT_2000e6b3 == '\x01') {
        DAT_2000e6b3 = '\0';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x29be,"display screen charge");
        FUN_0802deb8(0);
      }
    }
    else if (DAT_2000e6b3 == '\0') {
      DAT_2000e6b3 = '\x01';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x29b3,"display screen anti");
      FUN_0802deb8(1);
      _DAT_2000e560 = 0;
    }
  }
  else {
    iVar1 = FUN_08021584();
    if ((iVar1 == 8) || (iVar1 = FUN_08021584(), iVar1 == 9)) {
      FUN_0802deb8(0);
      DAT_2000e6b3 = '\0';
    }
  }
  return;
}
