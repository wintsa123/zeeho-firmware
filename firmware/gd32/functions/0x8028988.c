// 功能：打包车型、车辆状态字段并记录上报数据，取数区域从 0x200069d4 开始。
// 名称：FUN_08028988
// 地址：0x8028988
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08028988(undefined4 *param_1)

{
  _DAT_20005f84 = _DAT_200069d4;
  _DAT_20005f88 = _DAT_200069d8;
  *param_1 = &DAT_20005f84;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x2e0,"TX vehicleType:%d,vehicleUnlock:%d,shutdownTime:%d,batteryType=%d",
               (_DAT_20005f84 >> 8 & 0x7f) >> 3,(_DAT_20005f84 >> 8 & 7) >> 2,_DAT_20005f84 & 0xff,
               (_DAT_20005f84 >> 0x18 & 0xf) >> 2);
  return 8;
}
