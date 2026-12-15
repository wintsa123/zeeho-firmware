// 功能：向调用方返回彩蛋更新接收缓存，输出转储日志并返回含长度字段的总长度。
// 名称：FUN_080294fc
// 地址：0x80294fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080294fc(undefined4 *param_1)

{
  *param_1 = &DAT_20005ca0;
  FUN_080207e4(4,"RxEggUpdate",&DAT_20005ca0,DAT_20005ca0 + 1,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x5f8);
  return DAT_20005ca0 + 1;
}
