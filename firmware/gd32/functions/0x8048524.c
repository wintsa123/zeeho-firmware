// 功能：清除学习状态标志并记录学习完成。
// 名称：FUN_08048524
// 地址：0x8048524
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048524(void)

{
  DAT_2000e7ce = 0;
  DAT_2000e7cc = 0;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
               ,0x87,"learnDone");
  DAT_2000e7cd = 0;
  FUN_08048454(0);
  return;
}
