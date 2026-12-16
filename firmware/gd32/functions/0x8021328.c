// 功能：自动关机计时处理，读取倒计时配置并结合当前运行状态检查关机条件。
// 名称：FUN_08021328
// 地址：0x8021328
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08021328(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined1 *extraout_r1_00;
  undefined1 *puVar6;
  undefined1 *extraout_r1_01;
  uint uVar7;
  ushort uVar8;
  undefined8 uVar9;

  iVar2 = FUN_08022150();
  if (iVar2 * 0x14 < 0x3d) {
    uVar8 = 0x3c;
  }
  else {
    sVar1 = FUN_08022150();
    uVar8 = sVar1 * 0x14;
  }
  iVar2 = FUN_0802323c();
  iVar3 = FUN_08023254();
  iVar4 = FUN_0803c2fc(1);
  if (((((iVar4 == 1) || (uVar7 = FUN_0801b63c(), 9 < uVar7)) || (DAT_2000553d == '\x01')) ||
      ((DAT_20005555 == '\x01' || (DAT_20005558 == '\x01')))) ||
     ((DAT_20005561 == '\x01' ||
      ((iVar4 = FUN_0801b738(), iVar4 != 0 || (iVar4 = FUN_0801b72c(), iVar4 != 1)))))) {
LAB_08021352:
    _DAT_20005568 = 0;
    if (DAT_20005560 != '\0') {
      DAT_20005560 = '\0';
      DAT_20005554 = 0;
      if (DAT_20005550 == '\t') {
        FUN_08030c14();
      }
    }
    _DAT_2000554c = 0;
    FUN_08020c68();
    uVar5 = extraout_r1;
  }
  else {
    uVar9 = FUN_08020c30();
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) goto LAB_08021352;
  }
  if (DAT_20005560 != '\0') {
    if (DAT_20005560 != '\x01') {
      return;
    }
    FUN_0802cc70((int)(0x3c - (uint)_DAT_2000555a) / 0x14 + 1U & 0xff,uVar5,
                 (0x3c - (uint)_DAT_2000555a) * 0x66666667);
    if (_DAT_2000555a < 0x3c) {
      _DAT_2000555a = _DAT_2000555a + 1;
      return;
    }
    _DAT_2000555a = 0;
    DAT_20005560 = 0;
    FUN_08020e20(0x11);
    return;
  }
  iVar4 = FUN_08022e30();
  if ((iVar4 == 0) || (iVar4 = FUN_0803e584(), (uint)(iVar4 - _DAT_20005540) < 15000)) {
    _DAT_20005568 = 0;
  }
  uVar9 = FUN_08020c30();
  puVar6 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 1) {
    if (_DAT_20005568 < uVar8) {
      _DAT_20005568 = _DAT_20005568 + 1;
      uVar7 = (uint)_DAT_20005568;
      puVar6 = (undefined1 *)(uVar7 * -0x33333333);
      if (uVar7 % 0x14 == 0) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                     ,0x4b2,"autoShutdown %d,%d",uVar7,uVar8);
        puVar6 = extraout_r1_00;
      }
    }
    else {
      _DAT_20005568 = 0;
      DAT_20005560 = '\x01';
      puVar6 = &DAT_2000555a;
      _DAT_2000555a = 0;
      DAT_20005554 = 1;
    }
  }
  else {
    _DAT_20005568 = 0;
  }
  if ((iVar3 == 1) && ((iVar2 - 1U & 0xff) < 0xc)) {
    if ((uint)(iVar2 * 6000) <= _DAT_2000554c) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                   ,0x4d6,"auto shutdown");
      _DAT_2000554c = 0;
      DAT_20005560 = '\x01';
      _DAT_2000555a = 0;
      DAT_20005554 = 2;
      goto LAB_08021410;
    }
    _DAT_2000554c = _DAT_2000554c + 1;
    puVar6 = (undefined1 *)0x64;
    if (_DAT_2000554c % 100 == 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                   ,0x4d1,"autoShutTime:%d,%d",_DAT_2000554c,iVar2 * 6000);
      puVar6 = extraout_r1_01;
    }
  }
  else {
    _DAT_2000554c = 0;
  }
  if (DAT_20005560 == '\0') {
    FUN_0802cc70(0,puVar6);
    return;
  }
  if (DAT_20005560 != '\x01') {
    return;
  }
LAB_08021410:
  FUN_080308ac(0xf,2,1);
  return;
}
