// 功能：发起 TBOX 日志同步请求，将同步标志置一。
// 名称：FUN_080414b4
// 地址：0x80414b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080414b4(void)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x3d9,"SyncObtTBOXLogs=1");
  FUN_0801c584(1);
  FUN_08018c4c(0x8040155);
  FUN_08018be4(0x8040155,3000);
  return;
}
