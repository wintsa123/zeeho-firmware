// 功能：执行 QMI8658 软件复位，轮询复位状态并记录结果。
// 名称：FUN_080354f8
// 地址：0x80354f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080354f8(void)

{
  int iVar1;
  char local_11;

  iVar1 = 0;
  local_11 = '\0';
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x361,"qmi8658_soft_reset");
  FUN_080348c4(0x60,0xb0);
  FUN_0803b908(10);
  do {
    if (local_11 == -0x80) break;
    FUN_0803b908(1);
    FUN_080348f0(0x4d,&local_11,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1f6);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x36d,"qmi8658_soft_reset done retry=%d",iVar1);
  return;
}
