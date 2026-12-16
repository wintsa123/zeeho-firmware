// 功能：处理自动关机倒计时的保存请求，按分支调用配置例程 0x80220f4、0x8022dc0。
// 名称：FUN_08040408
// 地址：0x8040408
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040408(int param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1f55,"save AutCntDwnOffSet=%d",param_1);
  if ((param_1 - 2U & 0xff) < 0xb3) {
    FUN_080220f4(param_1);
  }
  else if (param_1 == 0xff) {
    FUN_08022dc0(0);
    return;
  }
  FUN_08022dc0(1);
  return;
}
