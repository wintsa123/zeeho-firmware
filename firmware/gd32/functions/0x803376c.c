// 功能：按按键索引查诊断事件编号，索引或表项无效时记录参数错误。
// 名称：FUN_0803376c
// 地址：0x803376c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

short FUN_0803376c(uint param_1)

{
  if ((param_1 < 5) && ((&DAT_080560cc)[param_1] != -1)) {
    return (&DAT_080560cc)[param_1];
  }
  FUN_080206f0(2,"KEY",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
               ,0x1db,"lookupDemEventID() invalid pram %d",param_1);
  return 0;
}
