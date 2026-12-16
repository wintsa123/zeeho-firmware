// 功能：车辆异常告警状态变化时更新 0x200011c0 并输出 DASH_VehAbnStsWarn 日志。
// 名称：FUN_0801c6a4
// 地址：0x801c6a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c6a4(uint param_1)

{
  if (DAT_200011c0 == param_1) {
    return;
  }
  DAT_200011c0 = (byte)param_1;
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x22a5,"DASH_VehAbnStsWarn=%d",param_1);
  return;
}
