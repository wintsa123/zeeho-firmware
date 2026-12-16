// 功能：处理第二组问候音的保存请求，按分支调用配置例程 0x8023b08。
// 名称：FUN_08040548
// 地址：0x8040548
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040548(int param_1)

{
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1ff2,"save SayhelloSoundSet2=%d",param_1);
    FUN_08023b08(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1ff9,"save SayhelloSoundSet2=%d",0xf);
    FUN_08023b08(0);
  }
  return;
}
