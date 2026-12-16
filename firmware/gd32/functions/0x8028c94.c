// 功能：接收六字节的密码锁状态通知，根据日志对应的锁定、关机与结果标志分流到状态更新及电源事件，长度不匹配时仅记录错误。
// 名称：FUN_08028c94
// 地址：0x8028c94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028c94(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 6) {
    uVar2 = (uint)*(byte *)(param_1 + 4);
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x40e,"RX passwordLock:%d,Shutdown:%d,Success:%d",(uVar2 & 0xf) >> 3,
                 (uVar2 & 0x3f) >> 5,(uVar2 & 0x1f) >> 4);
    if ((*(byte *)(param_1 + 4) & 8) != 0) {
      FUN_0802339c((*(byte *)(param_1 + 4) & 0xf) >> 3);
    }
    if ((*(byte *)(param_1 + 4) & 0x20) == 0) {
      if ((*(byte *)(param_1 + 4) & 0x10) == 0) {
        FUN_080207e4(4,"password",param_1,4,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x42a);
      }
      else {
        FUN_0802339c(0);
        FUN_08020e20(10);
      }
    }
    else {
      iVar1 = FUN_080458bc();
      if (iVar1 == 2) {
        FUN_08045850(3);
      }
      else {
        FUN_08020e20(0xb);
      }
    }
  }
  else {
    FUN_080206f0(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x43b,"error:openPassword");
  }
  return;
}
