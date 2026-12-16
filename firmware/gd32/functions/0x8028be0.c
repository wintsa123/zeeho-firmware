// 功能：处理长度为 6 的设置记录，按类型和参数分派操作。
// 名称：FUN_08028be0
// 地址：0x8028be0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028be0(short *param_1,int param_2)

{
  if (param_2 == 6) {
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x3dc,"RX type:%d,param:%d",*param_1,*(undefined4 *)(param_1 + 1));
    if (*param_1 == 2) {
      if (*(uint *)(param_1 + 1) - 1 < 2) {
        FUN_0801d250(*(uint *)(param_1 + 1) & 0xff);
        FUN_08018c4c(0x80287ad);
        FUN_08018be4(0x80287ad,3000);
      }
    }
    else if (*param_1 == 3) {
      if (*(uint *)(param_1 + 1) - 1 < 2) {
        FUN_080449a8(*(uint *)(param_1 + 1) & 0xff);
      }
    }
  }
  else {
    FUN_080206f0(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x3f3,"Vhal_RxCalloutFunc_socCommSetting");
  }
  return;
}
