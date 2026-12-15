// 功能：处理设备升级阶段的进入通知，变更状态后登记一次性定时回调。
// 名称：entry_0802ae48
// 地址：0x802ae48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_0802ae48(void)

{
  FUN_080206f0(2,"INDICATOR_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/application/sub/CFCP_Cmd4Device.c"
               ,0x3c,"StartEntryUpgrade");
  FUN_080412f8(2);
  FUN_08018be4(&LAB_0802ae3e_1,2000);
  return;
}
