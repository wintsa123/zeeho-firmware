// 功能：汇总车辆告警，更新合并音频告警状态。
// 名称：FUN_08047ab0
// 地址：0x8047ab0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08047ab0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;

  iVar1 = FUN_0802ffc0();
  if ((((DAT_2000e540 == '\0') || (iVar2 = FUN_08021584(), iVar2 == 9)) ||
      (iVar2 = FUN_08021584(), iVar2 == 1)) ||
     ((iVar2 = FUN_08021584(), iVar2 == 8 || (iVar2 = FUN_08021584(), iVar2 == 0xb)))) {
    iVar1 = FUN_08021584();
    if (((iVar1 != 9) &&
        ((iVar1 = FUN_08021584(), iVar1 != 1 && (iVar1 = FUN_08021584(), iVar1 != 8)))) &&
       (iVar1 = FUN_08021584(), iVar1 != 0xb)) {
      return;
    }
    if (DAT_2000e540 == '\0') {
      return;
    }
    DAT_2000e540 = 0;
    FUN_080308ac(0x2c,0xb,1);
    return;
  }
  iVar2 = iVar1;
  if (_DAT_2000e53e == 0) {
    if (iVar1 == 0) {
      iVar4 = FUN_08030898();
      if (iVar4 == 1) {
        _DAT_2000e53e = _DAT_2000e53e + 1;
        DAT_2000e6e7 = '\0';
        uVar3 = FUN_08030ab4();
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2769,"AudioMergeAlarm=%d,%d",uVar3);
        iVar4 = FUN_08030ab4();
        if ((iVar4 == 1) && ((DAT_2000e548 == '\0' || (iVar4 = FUN_0801c6e0(), iVar4 == 3)))) {
          FUN_080308ac(0x2a,5,2);
        }
      }
    }
    else {
      iVar2 = 0;
    }
    goto LAB_08047af0;
  }
  if (_DAT_2000e53e != 1) {
    iVar2 = 0;
    goto LAB_08047af0;
  }
  if (iVar1 == 1) {
    if (DAT_2000e6e7 != '\0') goto LAB_08047bf2;
    DAT_2000e6e7 = '\x01';
    iVar4 = FUN_08030ab4();
    if (iVar4 != 0) goto LAB_08047bf2;
    if (DAT_2000e548 != '\0') {
      iVar4 = FUN_0801c6e0();
      if ((iVar4 == 3) && (DAT_2000e53d < 10)) goto LAB_08047c52;
      goto LAB_08047bf2;
    }
    if (DAT_2000e53d < 10) {
LAB_08047c52:
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x278b,"BCMA_antiTheftAudioCount:%d ON",DAT_2000e53d);
      FUN_080308ac(3,4,2);
      goto LAB_08047bf2;
    }
  }
  else {
    if (DAT_2000e6e7 == '\x01') {
      DAT_2000e6e7 = '\0';
      DAT_2000e53d = DAT_2000e53d + 1;
    }
LAB_08047bf2:
    if ((DAT_2000e548 != '\0') && (iVar4 = FUN_0801c6e0(), iVar4 != 3)) {
      iVar2 = 0;
      goto LAB_08047af0;
    }
  }
  iVar4 = FUN_08030ab4();
  if (((iVar4 != 0) || (DAT_2000e53d == 0)) && (iVar4 = FUN_08030ab4(), iVar4 != 1)) {
    iVar2 = 0;
  }
LAB_08047af0:
  FUN_0804717c(0,iVar2);
  FUN_0804717c(1,iVar2);
  FUN_0804717c(2,iVar2);
  FUN_0804717c(3,iVar2);
  iVar2 = FUN_08030ab4();
  if (iVar2 == 0) {
    bVar5 = 0xb;
  }
  else {
    bVar5 = 10;
  }
  if ((DAT_2000e53d == bVar5) && (iVar1 == 0)) {
    DAT_2000e53d = 0;
    if (DAT_2000e540 == '\x01') {
      FUN_08020e20(6);
    }
    else if (DAT_2000e540 == '\x03') {
      FUN_08020e20(0xb);
    }
    DAT_2000e540 = '\0';
  }
  return;
}
