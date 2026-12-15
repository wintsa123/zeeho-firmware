// 功能：IMU 任务单轮处理，检查 QMI8658 初始化结果，更新采样与告警状态，失败时记录延迟和错误。
// 名称：FUN_080344f0
// 地址：0x80344f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080344f0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = 0x6102006;
  uVar1 = FUN_080232d0();
  if (3 < uVar1) {
    uVar1 = 0;
  }
  FUN_080342d4(1);
  switch(DAT_20007724) {
  case '\0':
    iVar2 = FUN_08035dec();
    DAT_20007724 = (char)iVar2;
    if (iVar2 == 1) {
      DAT_20007760 = 0;
    }
    else if (DAT_20007760 < 3) {
      DAT_20007760 = DAT_20007760 + 1;
    }
    else {
      DAT_2000771c = 1;
      DAT_20007724 = '\x03';
    }
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                 ,0x262,"qmi8658_init:%d,delay:%d",DAT_20007724,DAT_20007760);
    break;
  case '\x01':
    FUN_08033fa0();
    FUN_080499a0(0x80348f1);
    DAT_20007724 = DAT_20007724 + '\x01';
    break;
  case '\x02':
    iVar2 = FUN_0803e584();
    if (300 < (uint)(iVar2 - _DAT_200077c4)) {
      _DAT_200077c4 = FUN_0803e584();
      FUN_08033fcc();
    }
    iVar2 = FUN_0803ff88();
    if (iVar2 == 4) {
      if ((DAT_20007725 != '\0') || (iVar2 = FUN_0803c0d8(0x1c), iVar2 != 1)) goto LAB_080345a8;
      FUN_080356e4(*(undefined1 *)((int)local_14 + uVar1));
      FUN_0803578c(1,1);
      DAT_20007725 = '\x01';
      DAT_200077ac = '\0';
      DAT_20007760 = 0;
    }
    else {
      if (DAT_200077ac == '\0') {
        DAT_20007760 = 0;
        FUN_080356e4(*(undefined1 *)((int)local_14 + uVar1));
        DAT_200077ac = '\x01';
        DAT_20007725 = '\0';
      }
      if (DAT_20007760 == 10) {
        FUN_0803578c(1,1,0);
      }
LAB_080345a8:
      if (0x7e < DAT_20007760) {
        return;
      }
    }
    DAT_20007760 = DAT_20007760 + 1;
    break;
  case '\x03':
    uVar1 = DAT_20007760 + 1;
    uVar1 = uVar1 + (((uint)((ulonglong)((longlong)(int)uVar1 * 0x66666667) >> 0x20) & 0xfc) +
                    uVar1 / 10) * -2;
    DAT_20007760 = (byte)uVar1;
    if ((uVar1 & 0xff) == 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                   ,0x29c,"qmi8658 fail");
    }
  }
  return;
}
