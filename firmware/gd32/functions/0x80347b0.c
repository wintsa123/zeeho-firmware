// 功能：结合触发标记累计并报告 IMU 触发次数，条件满足时进入状态处理。
// 名称：FUN_080347b0
// 地址：0x80347b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080347b0(void)

{
  int iVar1;

  if (DAT_200077c0 == '\0') {
    DAT_200077c0 = '\x01';
    if (DAT_2000772c == '\x01') {
      FUN_08034770();
    }
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                 ,0x20b,"triggerCnt=%d,%d",DAT_20007727,DAT_2000772c);
  }
  else if (((DAT_200077c0 == '\x01') && (iVar1 = FUN_08021868(), iVar1 == 1)) &&
          (1 < (byte)(DAT_20007724 - 2U))) {
    FUN_080342d4(0);
    DAT_200077c0 = '\x02';
  }
  return;
}
