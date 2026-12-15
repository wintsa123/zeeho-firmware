// 功能：处理盲区监测灯状态和左右提示输出，调用 0x803b758 更新两路 PWM，并通过 0x802bb00 提交指示灯状态。
// 名称：FUN_0804291c
// 地址：0x804291c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804291c(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  char cVar9;
  byte bVar10;

  cVar1 = FUN_0801bf1c();
  cVar2 = FUN_0801bf28();
  iVar3 = FUN_08021584();
  if (iVar3 != 9) {
    DAT_2000e682 = 0;
    DAT_2000e6e9 = 0;
    return;
  }
  iVar3 = FUN_0801bee4();
  if (iVar3 == 0) {
    uVar6 = FUN_0801bef8();
    cVar8 = '\0';
    cVar9 = cVar8;
    if (uVar6 < 2) {
      iVar3 = FUN_0801bf04();
      if ((iVar3 - 1U & 0xff) < 2) {
        cVar8 = '\x01';
        cVar9 = '\x01';
      }
      else if (iVar3 == 0) {
        cVar8 = '\x02';
        cVar9 = '\x02';
      }
    }
    else if (uVar6 == 2) {
      cVar8 = '\x03';
      cVar9 = '\x03';
    }
  }
  else {
    cVar8 = '\x04';
    cVar9 = '\x03';
  }
  if (DAT_2000e664 != cVar8) {
    DAT_2000e664 = cVar8;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xbc5,"BSDStatusLamp_pos=%d",cVar8);
  }
  iVar3 = FUN_0803c0d8(0x11);
  if (iVar3 == 1) {
    bVar10 = 5;
  }
  else {
    bVar10 = 0;
  }
  iVar4 = FUN_0803c0d8(0x12);
  if (iVar4 == 1) {
    bVar10 = bVar10 | 0x50;
  }
  if (DAT_2000e683 != bVar10) {
    DAT_2000e683 = bVar10;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xbd7,"bsd_led_in_pos=%d",bVar10);
  }
  iVar5 = FUN_0803c0d8(0x11);
  if (iVar5 == 1) {
    FUN_0803c0d8(0x12);
  }
  if (iVar4 == 1 || iVar3 == 1) {
    iVar3 = FUN_0802ffb4();
    if (param_2 != 1) goto LAB_08042a4a;
joined_r0x08042af2:
    if (1 < (byte)(cVar1 - 1U)) goto LAB_08042a50;
  }
  else {
    if (1 < (byte)(cVar1 - 1U)) {
      if (1 < (byte)(cVar2 - 1U)) {
        FUN_08030aa8(1);
        if (DAT_2000e682 != '\0') {
          FUN_08030bf0(0x25,1);
        }
        DAT_2000e682 = '\0';
        DAT_2000e6e9 = '\0';
        goto LAB_08042a50;
      }
      iVar3 = FUN_0802ffb4();
      if (param_2 == 1) goto LAB_08042a50;
LAB_08042a4a:
      cVar1 = cVar2;
      if (param_2 != 2) goto LAB_08042a50;
      goto joined_r0x08042af2;
    }
    iVar3 = FUN_0802ffb4();
    if (param_2 != 1) goto LAB_08042a4a;
  }
  FUN_08030aa8(0);
  if (iVar3 == 0) {
    if (DAT_2000e6e9 == '\0') {
      FUN_080308ac(0x25,7,1);
      DAT_2000e6e9 = '\x01';
    }
  }
  else if (iVar3 == 1) {
    DAT_2000e6e9 = '\0';
  }
LAB_08042a50:
  if (DAT_2000e542 == '\x01') {
    iVar3 = FUN_0803c0d8(0x11);
    FUN_0803b758(1,iVar3 * 0x1e & 0xfe);
    iVar3 = FUN_0803c0d8(0x12);
    FUN_0803b758(0,iVar3 * 0x1e & 0xfe);
  }
  else {
    iVar3 = FUN_0803c0d8(0x11);
    FUN_0803b758(1,iVar3 * 100 & 0xfc);
    iVar3 = FUN_0803c0d8(0x12);
    FUN_0803b758(0,iVar3 * 100 & 0xfc);
  }
  if (DAT_2000e542 == '\x01') {
    iVar3 = FUN_0803c0d8(0x11);
    FUN_0803b758(1,iVar3 * 0x1e & 0xfe);
    iVar3 = FUN_0803c0d8(0x12);
    FUN_0803b758(0,iVar3 * 0x1e & 0xfe);
  }
  else {
    iVar3 = FUN_0803c0d8(0x11);
    FUN_0803b758(1,iVar3 * 100 & 0xfc);
    iVar3 = FUN_0803c0d8(0x12);
    FUN_0803b758(0,iVar3 * 100 & 0xfc);
  }
  uVar7 = FUN_0803c0d8(0x11);
  FUN_0803bfb4(7,uVar7);
  uVar7 = FUN_0803c0d8(0x12);
  FUN_0803bfb4(8,uVar7);
  FUN_0802bb00(cVar9);
  return;
}
