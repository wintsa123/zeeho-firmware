// 功能：检查地址和长度后读取 EEPROM，记录失败并通过 0x8031cc4 通知作业结果。
// 名称：FUN_08036034
// 地址：0x8036034
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08036034(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;

  if (param_1 < 0x4000) {
    if ((int)(param_1 + param_3) < 0x4000) {
      DAT_200003a1 = 2;
      if (param_3 != 0) {
        cVar2 = '\x02';
        do {
          iVar1 = FUN_0803ce34(1);
          if (iVar1 == 0) {
            iVar1 = FUN_0803ca0c(1,0xa0,param_1 & 0x3fff,param_2,param_3,2);
            FUN_0803ce50(1);
            if (cVar2 == '\0') {
              if (iVar1 != 0) goto LAB_0803609a;
              break;
            }
            if (iVar1 == 0) break;
          }
          else if (cVar2 == '\0') {
            iVar1 = 2;
LAB_0803609a:
            DAT_200003a1 = 1;
            DAT_200003a0 = 1;
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/eeprom/eeprom.c"
                         ,0x14c,"EEPROM Read Fail.");
            FUN_08031cc4();
            return iVar1;
          }
          cVar2 = cVar2 + -1;
        } while( true );
      }
      DAT_200003a1 = 1;
      iVar1 = 0;
      DAT_200003a0 = 0;
      FUN_08031cc4();
    }
    else {
      iVar1 = 0xf;
    }
  }
  else {
    iVar1 = 0xf;
  }
  return iVar1;
}
