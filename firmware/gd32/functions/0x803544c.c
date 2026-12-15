// 功能：读取并记录 QMI8658 的固件版本、修订号和标识字段。
// 名称：FUN_0803544c
// 地址：0x803544c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803544c(void)

{
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19 [5];

  local_19[0] = 0;
  FUN_080348f0(1,local_19);
  FUN_080348f0(0x49,&local_1c,3);
  FUN_080348f0(0x51,&local_24,6);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x358,"**FW ID[%d %d %d] Revision;0x%x",local_1a,local_1b,local_1c,local_19[0]);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x359,"**UUID[0x%x %x]",
               (uint)local_20 << 8 | (uint)local_1f << 0x10 | (uint)local_21,
               (uint)local_23 << 8 | (uint)local_22 << 0x10 | (uint)local_24);
  return;
}
