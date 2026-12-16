// 功能：按当前电源模式输出 MCU 状态报告，未知模式走错误日志分支。
// 名称：FUN_0803ff94
// 地址：0x803ff94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803ff94(void)

{
  switch(DAT_2000e50c) {
  case 1:
    FUN_080206f0(3,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x278,"MCU PowerMode Report: AWAKE");
    break;
  case 2:
    FUN_080206f0(3,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x27d,"MCU PowerMode Report: FULLON");
    break;
  case 3:
    FUN_080206f0(3,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x281,"MCU PowerMode Report: PM_PREPARE_SLEEP");
    break;
  case 4:
    FUN_080206f0(3,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x285,"MCU PowerMode Report: STANDBY");
    break;
  default:
    FUN_080206f0(2,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x289,"MCU PowerMode Error: %d",DAT_2000e50c);
  }
  return;
}
