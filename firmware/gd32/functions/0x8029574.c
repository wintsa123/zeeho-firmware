// 功能：取 0x20007aa2 的高两位作为后轮匹配结果，通过 0x20005f90 提供给发送方。
// 名称：FUN_08029574
// 地址：0x8029574
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029574(undefined4 *param_1)

{
  _DAT_20005f90 = (uint)(DAT_20007aa2 >> 6);
  *param_1 = &DAT_20005f90;
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x622,"TX tireMatch_R:%d",_DAT_20005f90);
  return 4;
}
