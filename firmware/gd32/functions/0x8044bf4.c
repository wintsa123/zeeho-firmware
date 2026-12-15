// 功能：处理壁纸更新请求并记录显示壁纸标志。
// 名称：FUN_08044bf4
// 地址：0x8044bf4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08044bf4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = FUN_0801bfe4();
  iVar2 = FUN_0801c008();
  uVar3 = FUN_0801bffc();
  iVar4 = FUN_0803e584();
  if (500 < (uint)(iVar4 - _DAT_2000e77c)) {
    _DAT_2000e77c = FUN_0803e584();
    if (DAT_2000e668 != uVar3) {
      if (uVar3 == 1) {
        DAT_2000e668 = 1;
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x227f,"DispWallpaperUpdReq=%d",1);
        _DAT_2000e788 = FUN_0803e584();
        DAT_2000e53b = '\0';
        DAT_2000e72c = '\x01';
      }
      else if (DAT_2000e668 != 0) {
        if (DAT_2000e72c == '\x01') {
          iVar4 = FUN_0803e584();
          if (30000 < (uint)(iVar4 - _DAT_2000e788)) {
            DAT_2000e668 = 0;
            DAT_2000e666 = '\0';
            DAT_2000e665 = '\0';
            DAT_2000e72c = '\0';
            FUN_080206f0(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0x2290,"timeout:DispWallpaperUpdReq");
          }
        }
        else if (DAT_2000e72c == '\x02') {
          DAT_2000e668 = 0;
          DAT_2000e666 = '\0';
          DAT_2000e665 = '\0';
          DAT_2000e72c = '\0';
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2299,"init DispWallpaperUpdReq");
        }
      }
    }
    if ((iVar1 - 1U & 0xff) < 7) {
      DAT_2000e666 = (char)iVar1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x22a3,"set DispWallpaperSet=%d",iVar1);
    }
    if ((iVar2 - 1U & 0xff) < 99) {
      DAT_2000e665 = (char)iVar2;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x22a9,"set DispWallpaperNrReq=%d",iVar2);
    }
    if (DAT_2000e72c == '\x01') {
      if ((byte)(DAT_2000e53b - 1U) < 2) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x22b1,"WallPaperLoadSta=%d",DAT_2000e53b);
        DAT_2000e72c = '\x02';
        if (DAT_2000e53b == '\x02') {
          if (DAT_2000e666 != '\0') {
            FUN_080241f0();
            DAT_2000e666 = '\0';
          }
          if (DAT_2000e665 != '\0') {
            FUN_08024258();
            DAT_2000e665 = '\0';
          }
        }
        DAT_2000e53b = '\0';
      }
    }
    else {
      if (DAT_2000e666 != '\0') {
        FUN_080241f0();
        DAT_2000e666 = '\0';
      }
      if (DAT_2000e665 != '\0') {
        FUN_08024258();
        DAT_2000e665 = '\0';
      }
    }
  }
  return;
}
