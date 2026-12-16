// 功能：检查配置就绪标志，更新驾驶模式提示音缓存并标记配置变动。
// 名称：FUN_0802273c
// 地址：0x802273c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802273c(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007ed0 << 0x19) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007ed0 = DAT_20007ed0 & 0xbf | (byte)((param_1 & 1) << 6);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x966,"DrvgModSoundSet:%d",param_1 & 1);
  DAT_2000573c = 1;
  return 1;
}
