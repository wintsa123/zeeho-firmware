// 功能：整理惯性传感器的静态偏移量并通过 0x8025cec 更新持久化备份。
// 名称：FUN_08034d44
// 地址：0x8034d44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08034d44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_08010b18(_DAT_2000789c,0x447a0000);
  uVar1 = FUN_08010ea4();
  local_30 = uVar1;
  FUN_08010b18(_DAT_200078a0,0x447a0000);
  uVar2 = FUN_08010ea4();
  local_2c = uVar2;
  FUN_08010b18(_DAT_200078a4,0x447a0000);
  uVar3 = FUN_08010ea4();
  local_28 = uVar3;
  FUN_08010b18(_DAT_200078a8,0x447a0000);
  local_24 = FUN_08010ea4();
  FUN_08010b18(_DAT_200078ac,0x447a0000);
  local_20 = FUN_08010ea4();
  FUN_08010b18(_DAT_200078b0,0x447a0000);
  local_1c = FUN_08010ea4();
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x1e3,"static_offset_acc_backup(%d,%d,%d)",uVar1,uVar2,uVar3);
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x1e4,"static_offset_gyro_backup(%d,%d,%d)",local_24,local_20,local_1c);
  FUN_08025cec(&local_30);
  FUN_08038a20(&local_30);
  return;
}
