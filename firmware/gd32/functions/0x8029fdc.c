// 功能：仅在输入为 8 字节时处理设置，记录 ABS 等选项。记录中的信号编号为 0x2b，物理下标为 42。
// 名称：FUN_08029fdc
// 地址：0x8029fdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029fdc(char *param_1,int param_2)

{
  int iVar1;

  if (param_2 != 8) {
    return;
  }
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
