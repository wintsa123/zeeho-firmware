// 功能：接收蓝牙地址，长度为 6 时交给存储和产测回调，否则记录长度错误。
// 名称：FUN_080299f8
// 地址：0x80299f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080299f8(undefined4 param_1,int param_2)

{
  if (param_2 == 6) {
    FUN_08025d18();
    FUN_08038ab4(param_1);
  }
  else {
    FUN_080206f0(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x9cf,"BTMacAddrSetting:%d",param_2);
  }
  FUN_080207e4(4,&DAT_08053184,param_1,param_2,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x9d3);
  return;
}
