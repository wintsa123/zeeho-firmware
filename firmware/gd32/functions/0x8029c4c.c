// 功能：处理更新请求，按输入长度整理并记录 update_req 字段。
// 名称：FUN_08029c4c
// 地址：0x8029c4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029c4c(undefined4 param_1,uint param_2)

{
  int local_c;

  if (3 < param_2) {
    param_2 = 4;
  }
  FUN_0802028c(&local_c,param_1,param_2);
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa99,"TX update_req:%d",local_c);
  if (local_c == 1) {
    DAT_20007cb6 = 1;
  }
  return;
}
