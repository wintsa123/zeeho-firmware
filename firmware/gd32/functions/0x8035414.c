// 功能：从寄存器 2 开始读取 QMI8658 配置数据。
// 名称：FUN_08035414
// 地址：0x8035414
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08035414(void)

{
  undefined1 auStack_10 [12];

  FUN_080348f0(2,auStack_10);
  FUN_080207e4(4,&DAT_0805660c,auStack_10,8,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x342);
  return;
}
