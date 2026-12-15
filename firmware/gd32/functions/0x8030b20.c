// 功能：报警提示音设置变化时更新 0x20006c7d 并记录新值。
// 名称：FUN_08030b20
// 地址：0x8030b20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030b20(uint param_1)

{
  if (DAT_20006c7d == param_1) {
    return;
  }
  DAT_20006c7d = (byte)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
               ,0x2de,"_audioSetAlrmSoundSet:%d",param_1);
  return;
}
