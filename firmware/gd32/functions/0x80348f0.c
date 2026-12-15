// 功能：按设备地址和寄存器读取 QMI8658 数据，带重试并记录读取失败。
// 名称：FUN_080348f0
// 地址：0x80348f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_080348f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;

  iVar2 = 5;
  do {
    cVar1 = FUN_08034884((DAT_200077e0 & 0x7f) << 1,param_1,param_2,param_3);
    if (cVar1 != '\0') {
      return cVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x7f,"qmi8658_read_reg:%d",0);
  return '\0';
}
