// 功能：按系统状态处理车辆设置变更，比较 ABS、牵引力控制和自动灯光等字段后通知对应处理函数。
// 名称：FUN_08029fe2
// 地址：0x8029fe2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029fe2(char *param_1)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (DAT_20006a61 != *param_1) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc79,"rx ABS %d",*param_1);
      FUN_08041044(*param_1,1);
    }
    if ((DAT_20007a9e & 7) >> 1 != (uint)(byte)param_1[1]) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc7e,"rx TC %d",(uint)(byte)param_1[1]);
      FUN_08040f58(param_1[1],1);
    }
    if (DAT_20007ed0 >> 7 != (byte)param_1[2] >> 4) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc83,"rx EmgyBrkFlash %d",(byte)param_1[2] >> 4);
      FUN_0804135c((byte)param_1[2] >> 4);
    }
    if (DAT_20006a64 != (byte)param_1[3] >> 6) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc89,"rx autoLight %d",(byte)param_1[3] >> 6);
      FUN_08039a90((byte)param_1[3] >> 6);
    }
  }
  return;
}
