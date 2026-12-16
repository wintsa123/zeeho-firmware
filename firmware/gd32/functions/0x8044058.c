// 功能：按上电事件更新记录字段，结束时清零断电事件记录。
// 名称：FUN_08044058
// 地址：0x8044058
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08044058(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1bd3,"recordIngOn event=%d",param_1);
  if (param_1 == 4) {
    iVar1 = FUN_08048ad4();
    if (iVar1 == 2) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1bd8,"IGN_ON_TYPE_FAC_NFC",iVar2);
      FUN_0801c0a8(4);
    }
    else {
      iVar1 = FUN_08048ad4();
      if (iVar1 == 1) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1bdd,"IGN_ON_TYPE_USE_NFC",iVar2);
        FUN_0801c0a8(5);
      }
    }
    FUN_08048ae0(0);
  }
  else if (param_1 == 0xe) {
    iVar1 = FUN_080216d4();
    if (iVar1 == 1) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1be6,"IGN_ON_TYPE_BUTT",iVar2);
      FUN_0801c0a8(3);
    }
    else {
      iVar1 = FUN_080216d4();
      if (iVar1 == 2) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1beb,"IGN_ON_TYPE_SEAT",iVar2);
        FUN_0801c0a8(1);
      }
      else {
        iVar1 = FUN_080216d4();
        if (iVar1 == 3) {
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x1bf0,"IGN_ON_TYPE_SIDE",iVar2);
          FUN_0801c0a8(2);
        }
      }
    }
    FUN_080216e0(0);
  }
  else if (param_1 == 0xc) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1bf7,"IGN_ON_TYPE_REMO",iVar2);
    FUN_0801c0a8(7);
  }
  else if ((param_1 - 9U & 0xff) < 2) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1bfc,"IGN_ON_TYPE__PSWR",iVar2);
    FUN_0801c0a8(6);
  }
  FUN_0801c0b4(0);
  return;
}
