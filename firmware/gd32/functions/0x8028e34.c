// 功能：处理自动驻车、陡坡缓降和 EasyGo 等配置，并转交对应请求处理器。
// 名称：FUN_08028e34
// 地址：0x8028e34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028e34(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (param_2 == 8) {
      if ((DAT_20006a20 & 0xf) != (*param_1 & 0xf)) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x481,"rx autoPark=%d",*param_1 & 0xf);
        FUN_08040f0c(*param_1 & 0xf,1);
      }
      if (DAT_20006a21 >> 6 != param_1[1] >> 6) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x488,"rx HDCFctSet=%d",param_1[1] >> 6);
        FUN_08041100(param_1[1] >> 6,1);
      }
      uVar2 = (param_1[1] & 0xf) >> 2;
      if ((DAT_20006a21 & 0xf) >> 2 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x495,"rx AutCntDwnOff=%d",uVar2);
        FUN_08022dc0((param_1[1] & 0xf) >> 2);
      }
      uVar2 = (param_1[1] & 0x3f) >> 4;
      if ((DAT_20006a21 & 0x3f) >> 4 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4a7,"rx PwKey=%d",uVar2);
        FUN_08025f10((param_1[1] & 0x3f) >> 4);
      }
      if (DAT_20006a20 >> 6 != *param_1 >> 6) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4ad,"rx rearRCW=%d",*param_1 >> 6);
        FUN_080411c8(*param_1 >> 6,1);
      }
      uVar2 = (*param_1 & 0x3f) >> 4;
      if ((DAT_20006a20 & 0x3f) >> 4 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4b2,"rx rearBSD=%d",uVar2);
        FUN_08041164((*param_1 & 0x3f) >> 4,1);
      }
      if (DAT_20006a24 >> 6 != param_1[4] >> 6) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4b8,"rx CrsOvrdFctSet=%d",param_1[4] >> 6);
        FUN_08041214(param_1[4] >> 6,1);
      }
      uVar2 = (param_1[4] & 0xf) >> 2;
      if ((DAT_20006a24 & 0xf) >> 2 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4bd,"rx SideStandSwtSet=%d",uVar2);
        FUN_080412ac((param_1[4] & 0xf) >> 2,1);
      }
      if (DAT_20006a27 >> 6 != param_1[7] >> 6) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4c2,"rx EasyGoSet=%d",param_1[7] >> 6);
        FUN_08041260(param_1[7] >> 6,1);
      }
      if ((DAT_20006a21 & 3) != (param_1[1] & 3)) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4c7,"rx FolwMeHome=%d",param_1[1] & 3);
        iVar1 = FUN_08022cd0();
        if (0xb3 < (iVar1 - 1U & 0xff)) {
          iVar1 = 10;
        }
        FUN_08022c54(iVar1,param_1[1] & 3);
      }
      if (DAT_20006a23 >> 6 != param_1[3] >> 6) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4d1,"rx AllSoundSet=%d",param_1[3] >> 6);
        FUN_080223b0(param_1[3] >> 6);
      }
      if ((DAT_20006a23 & 0x1f) != (param_1[3] & 0x1f)) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4d6,"rx RidingEgg=%d",param_1[3] & 0x1f);
        FUN_0804131c(param_1[3] & 0x1f);
      }
      if ((DAT_20006a24 & 3) != (param_1[4] & 3)) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4df,"rx SeatSnsrSwtSet=%d",param_1[4] & 3);
        FUN_08041404(param_1[4] & 3);
      }
      if (DAT_20006a25 != param_1[5]) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4e4,"rx ShoPrsCustBtnSet1=%d",param_1[5]);
        FUN_08023a80(param_1[5]);
      }
      if (DAT_20006a26 != param_1[6]) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4ea,"rx ShoPrsCustBtnSet2=%d",param_1[6]);
        FUN_08023988(param_1[6]);
      }
      uVar2 = (param_1[4] & 0x3f) >> 4;
      if ((DAT_20006a24 & 0x3f) >> 4 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4f0,"rx CustBtnModeSet=%d",uVar2);
        FUN_08023a10((param_1[4] & 0x3f) >> 4);
      }
      uVar2 = (param_1[7] & 0x3f) >> 2;
      if ((DAT_20006a27 & 0x3f) >> 2 != uVar2) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x4f7,"rx timeoutSet=%d",uVar2);
        uVar2 = (param_1[7] & 0x3f) >> 2;
        if ((uVar2 - 1 & 0xff) < 0xc) {
          FUN_08023074();
        }
        else if (uVar2 == 0xe) {
          FUN_080231d0(1);
        }
        else if (uVar2 == 0xf) {
          FUN_080231d0(0);
        }
      }
    }
    else {
      FUN_080206f0(1,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0x50b,"ipkProperty4Setting:%d,%d",param_2,8);
    }
  }
  return;
}
