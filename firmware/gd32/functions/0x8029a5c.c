// 功能：接收零件号，长度最多取 20 字节，复制到 0x20007cbc 后记录结果。
// 名称：FUN_08029a5c
// 地址：0x8029a5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029a5c(undefined4 param_1,uint param_2)

{
  if (0x13 < param_2) {
    param_2 = 0x14;
  }
  FUN_0802028c(&DAT_20007cbc,param_1,param_2 & 0xff);
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x9f2,"RX Part_NO:%s,ret=%d",&DAT_20007cbc,1);
  return;
}
