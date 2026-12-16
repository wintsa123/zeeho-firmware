// 功能：检查配置就绪标志，更新自定义按键短按模式缓存并标记配置变动。
// 名称：FUN_08023a10
// 地址：0x8023a10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08023a10(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ee7 & 3) == param_1) {
    return 1;
  }
  DAT_20007ee7 = DAT_20007ee7 & 0xfc | (byte)(param_1 & 3);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe29,"ShoPrsCustBtnModeSet:%d",param_1 & 3);
  DAT_2000573c = 1;
  return 1;
}
