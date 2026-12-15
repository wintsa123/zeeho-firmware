// 功能：按当前音频状态停止播放并记录处理结果。
// 名称：FUN_080457d4
// 地址：0x80457d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080457d4(void)

{
  if (DAT_2000e540 != '\0') {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,10000,"stop audio");
    FUN_080308ac(0x2c,0xb,1);
  }
  DAT_2000e540 = 0;
  _DAT_2000e53e = 0;
  DAT_2000e53d = 0;
  return;
}
