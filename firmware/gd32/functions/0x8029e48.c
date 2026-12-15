// 功能：保存下行报文首字节，将摄像头状态变化写入 0x20007aa3 低两位。
// 名称：FUN_08029e48
// 地址：0x8029e48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029e48(undefined1 *param_1)

{
  byte bVar1;
  byte bVar2;

  DAT_20006a6d = *param_1;
  bVar1 = param_1[1];
  bVar2 = param_1[2];
  if ((DAT_20007aa3 & 3) != bVar1) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc24,"log soc rx cameraStatus %d",bVar1);
    DAT_20007aa3 = DAT_20007aa3 & 0xfc | bVar1 & 3;
    FUN_080324ec(9);
  }
  FUN_08013970(8,(bVar2 & 0xc0) == 0x40);
  return;
}
