// 功能：信号 0x1d（属性 0x21407902）的取数回调，返回缓冲区 0x20005f40 和长度 4 字节。
// 名称：FUN_08029bec
// 地址：0x8029bec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029bec(undefined4 *param_1)

{
  if (DAT_20007c21 == '\x01') {
    _DAT_20005f40 = 1;
  }
  else if (DAT_20007c21 == '\x02') {
    _DAT_20005f40 = 2;
  }
  else {
    _DAT_20005f40 = 0;
  }
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa88,"TX newversion_req:%d ",_DAT_20005f40);
  *param_1 = &DAT_20005f40;
  return 4;
}
