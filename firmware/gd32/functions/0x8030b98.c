// 功能：关机提示音设置变化时更新 0x20006c7e 并记录新值。
// 名称：FUN_08030b98
// 地址：0x8030b98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030b98(uint param_1)

{
  if (DAT_20006c7e == param_1) {
    return;
  }
  DAT_20006c7e = (byte)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
               ,0x2f0,"_audioShutDwnSoundSet:%d",param_1);
  return;
}
