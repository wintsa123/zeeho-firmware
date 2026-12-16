// 功能：处理音量的保存请求，按分支调用配置例程 0x802332c。
// 名称：FUN_08040734
// 地址：0x8040734
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040734(int param_1)

{
  if ((param_1 - 1U & 0xff) < 100) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x205b,"save SoundVolSet=%d",param_1);
    FUN_0802332c(param_1);
  }
  else if (param_1 == 0x7f) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2062,"save SoundVolSet=%d",0x7f);
    FUN_0802332c(0);
  }
  return;
}
