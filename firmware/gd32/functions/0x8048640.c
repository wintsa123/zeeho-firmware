// 功能：退出学习流程并更新相关状态。
// 名称：FUN_08048640
// 地址：0x8048640
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048640(void)

{
  FUN_0801c65c(0);
  if (DAT_2000e7ce == '\x01') {
    DAT_2000e7ce = '\0';
    DAT_2000e7cc = 0;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0xcc,"exitLearn");
    DAT_2000e7cd = 0;
    FUN_08048454(0);
    FUN_08018c4c(0x80484e1);
  }
  return;
}
