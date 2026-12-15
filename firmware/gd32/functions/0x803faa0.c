// 功能：根据当前电源状态和计时条件处理唤醒、正常上电及准备休眠等状态迁移。
// 名称：FUN_0803faa0
// 地址：0x803faa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803faa0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  uVar5 = _DAT_2000e520;
  uVar3 = _DAT_2000e514;
  switch(DAT_2000e50c) {
  case 0:
    DAT_2000e50c = 1;
    iVar4 = FUN_0803e584();
    _DAT_2000e510 = iVar4 + 10000;
    iVar4 = FUN_0803e584();
    _DAT_2000e514 = iVar4 + 0x96;
    FUN_0803f9a4(&DAT_08059720);
    break;
  case 1:
    uVar2 = FUN_0803e584();
    uVar5 = _DAT_2000e510;
    if (uVar3 <= uVar2) {
      _DAT_2000e514 = 0;
      if (DAT_2000e506 == '\0') {
        uVar3 = FUN_0803e584();
        if (uVar3 < uVar5) {
          iVar4 = FUN_0803f988();
          if (iVar4 == 1) {
            FUN_080206f0(3,&DAT_080598f8,
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x127,"AWAKE-TO-FULLON");
            DAT_2000e50c = 2;
            iVar4 = FUN_0803e584();
            _DAT_2000e530 = iVar4 + 1000;
            FUN_0803f9a4(&DAT_080596dc);
            _DAT_2000e510 = 0;
          }
        }
        else {
          FUN_080206f0(3,&DAT_080598f8,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x130,"Timeout: AWAKE-TO-PRESLEEP");
          DAT_2000e50c = 3;
          iVar4 = FUN_0803e584();
          _DAT_2000e520 = iVar4 + 2000;
          FUN_0803f9a4(&DAT_080596e4);
          _DAT_2000e510 = 0;
        }
      }
      else {
        DAT_2000e50c = 3;
        iVar4 = FUN_0803e584();
        _DAT_2000e520 = iVar4 + 1000;
        FUN_0803f9a4(&DAT_080596e4);
      }
    }
    break;
  case 2:
    uVar3 = FUN_0802031c(&DAT_2000e508,8);
    uVar5 = (uint)DAT_2000e52f;
    if (uVar5 != uVar3) {
      DAT_2000e52f = (byte)uVar3;
    }
    bVar1 = uVar5 != uVar3 && (uVar5 != 0 && uVar3 == 0);
    uVar3 = FUN_0803e584();
    if (((_DAT_2000e530 < uVar3) && (iVar4 = FUN_0803f560(), iVar4 != 0)) && (DAT_20007cb5 == '\0'))
    {
      FUN_0804937c();
    }
    iVar4 = FUN_0803f988();
    uVar3 = _DAT_2000e518;
    if (iVar4 == 0) {
      if (DAT_2000e506 == '\0') {
        if (DAT_2000e51c == '\x01') {
          uVar5 = FUN_0803e584();
          if (uVar5 <= uVar3) {
            return;
          }
          DAT_2000e51c = 0;
          DAT_2000e50c = 1;
          if (bVar1) {
            iVar4 = FUN_0803e584();
            _DAT_2000e510 = iVar4 + 5000;
            FUN_080206f0(3,&DAT_080598f8,
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x17a,"SYSTEM WILL SHUTDOWN");
          }
          else {
            iVar4 = FUN_0803e584();
            _DAT_2000e510 = iVar4 + 5000;
            FUN_080206f0(3,&DAT_080598f8,
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x17f,"SYSTEM WILL SHUTDOWN");
          }
          FUN_0803f9a4(&DAT_080596ec);
          return;
        }
        iVar4 = FUN_0803e584();
        _DAT_2000e518 = iVar4 + 5000;
        FUN_080206f0(3,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x166,"STAY in FULLON 5s");
        DAT_2000e51c = 1;
        iVar4 = FUN_08028764();
        if ((iVar4 == 0) || (DAT_20007ea6 == '\x01')) {
          _DAT_2000e518 = FUN_0803e584();
          FUN_080206f0(3,&DAT_080598f8,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x16c,"do NOT STAY in FULLON 5s");
          return;
        }
        return;
      }
    }
    else if (DAT_2000e506 == '\0') {
      if (DAT_2000e51c != '\x01') {
        return;
      }
      DAT_2000e51c = 0;
      DAT_2000e50c = 1;
      if (bVar1) {
        iVar4 = FUN_0803e584();
        _DAT_2000e510 = iVar4 + 5000;
        FUN_080206f0(3,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,400,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
      }
      else {
        iVar4 = FUN_0803e584();
        _DAT_2000e510 = iVar4 + 5000;
        FUN_080206f0(3,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x196,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
      }
      FUN_0803f9a4(&DAT_080596ec);
      return;
    }
    DAT_2000e50c = 1;
    _DAT_2000e510 = 0;
    FUN_080206f0(3,&DAT_080598f8,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x15d,"SYSTEM IS REQUESTED TO FAST SLEEP");
    FUN_0803f9a4(&DAT_080596ec);
    break;
  case 3:
    if (DAT_2000e506 == '\0') {
      uVar3 = FUN_0803e584();
      if (uVar3 < uVar5) {
        iVar4 = FUN_0803f988();
        if (iVar4 == 0) {
          iVar4 = FUN_0803fa84();
          if (iVar4 == 1) {
            FUN_080206f0(3,&DAT_080598f8,
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x1b9,"NormalSleep: PRESLEEP-TO-SLEEP");
            DAT_2000e50c = 4;
            iVar4 = FUN_0803e584();
            _DAT_2000e528 = iVar4 + 500;
            iVar4 = FUN_08048f84();
            if (iVar4 != 1) {
              FUN_0803f9a4(&PTR_FUN_0803ff94_1_080596fc);
            }
          }
        }
        else if (iVar4 == 1) {
          FUN_080206f0(3,&DAT_080598f8,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x1cb,"PRESLEEP-TO-FULLON");
          DAT_2000e50c = 2;
          iVar4 = FUN_0803e584();
          _DAT_2000e530 = iVar4 + 1000;
          FUN_0803f9a4(&DAT_080596f4);
          _DAT_2000e520 = 0;
        }
      }
      else {
        DAT_2000e50c = 3;
        iVar4 = FUN_0803e584();
        _DAT_2000e520 = iVar4 + 500;
        FUN_080206f0(3,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1d8,"Timeout: Sleep Condition FALSE, 0x%x, 0x%x",DAT_2000e508,DAT_2000e52c);
      }
    }
    else {
      uVar3 = FUN_0803e584();
      if (((uVar5 < uVar3) && (iVar4 = FUN_0803f988(), iVar4 == 0)) &&
         (iVar4 = FUN_0803fa84(), iVar4 == 1)) {
        FUN_080206f0(3,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1a7,"FastSleep: PRESLEEP-TO-SLEEP");
        DAT_2000e50c = 4;
        iVar4 = FUN_0803e584();
        _DAT_2000e528 = iVar4 + 3000;
        FUN_0803f9a4(&PTR_FUN_0803ff94_1_080596fc);
      }
    }
    break;
  case 4:
    iVar4 = FUN_08048f84();
    uVar3 = _DAT_2000e528;
    if (iVar4 == 1) {
      DAT_2000e50c = 0;
    }
    else {
      uVar5 = FUN_0803e584();
      if (uVar5 < uVar3) {
        if ((DAT_20007b42 == '\0') && (iVar4 = FUN_0803f988(), iVar4 == 1)) {
          FUN_0803b908(0x14);
          FUN_080206f0(3,&DAT_080598f8,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x1f1,"SLEEP-TO-PM_START");
          DAT_2000e50c = 0;
          iVar4 = FUN_0803e584();
          _DAT_2000e530 = iVar4 + 1000;
          FUN_0803f9a4(&PTR_FUN_0803ff94_1_0805970c);
          _DAT_2000e528 = 0;
        }
      }
      else {
        _DAT_2000e7f8 = 0x7e;
        uVar6 = FUN_0803bad4();
        FUN_080206f0(1,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x223,"deep_sleep_state_read=%d",uVar6);
        FUN_080206f0(1,&DAT_080598f8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x224,"go to sleep");
        DAT_2000e52e = DAT_2000e52e + 1;
        if (2 < DAT_2000e52e) {
          DAT_2000e52e = 0;
          FUN_0803bbac(_DAT_2000e7f8);
        }
      }
    }
  }
  return;
}
