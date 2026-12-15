// 功能：Data_Process 任务，等待存储初始化，装入总里程、保养和分段记录，随后处理数据更新与保存。
// 名称：FUN_08039adc
// 地址：0x8039adc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08039adc(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 auStack_40 [4];
  ushort local_3c;
  byte local_3a;
  byte local_39;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x137a,"DataProcessTask Running");
  FUN_080202a2(&DAT_20007adc,0,0x438);
  FUN_080202a2(0x200068cc,0,0x1c8);
  cVar2 = '\x06';
  do {
    FUN_0803b908(0x32);
    if (DAT_20007cb9 != '\0') goto LAB_08039b38;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  FUN_080206f0(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,5000,"NvmDriverInitReady timeout");
LAB_08039b38:
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x138c,"NvM_ReadAll start");
  FUN_080263c8();
  FUN_08032490();
  iVar3 = FUN_0803e584();
  do {
    iVar5 = FUN_0803b8c0(5,0x32);
    if (iVar5 == 0) {
      DAT_20007cba = 1;
      goto LAB_08039b8c;
    }
    DAT_2000043d = DAT_20007c27 == '\x01';
    DAT_20000445 = DAT_20007c25 == '\x01';
    switch(DAT_20007f32) {
    case 0:
      _DAT_20007f38 = 0;
      _DAT_20007f3c = 0;
      DAT_20007f32 = 1;
      DAT_2000044d = 0;
      break;
    case 1:
      DAT_2000044d = 0;
      _DAT_20007f38 = 0;
      _DAT_20007f3c = 0;
      break;
    case 2:
      DAT_2000044d = 1;
      _DAT_20007f38 = 0;
      _DAT_20007f3c = 0;
      DAT_20007f32 = 1;
      break;
    case 3:
      DAT_2000044d = 2;
      _DAT_20007f38 = 0;
      _DAT_20007f3c = 0;
      DAT_20007f32 = 1;
      break;
    default:
      DAT_2000044d = 0;
    }
    if ((_DAT_20007ca4 & 0x20) != 0) {
      iVar5 = FUN_0803c0d8(3);
      DAT_20000465 = iVar5 == 0;
      iVar5 = FUN_0803c0d8(0);
      if (iVar5 == 0) {
        DAT_2000046d = 1;
      }
      else {
        DAT_2000046d = 0;
      }
    }
    if (_DAT_20007f34 == 0xfffffffe) {
      _DAT_20007f34 = 0x96;
    }
    else {
      _DAT_20007f34 = _DAT_20007f34 + 1;
    }
    if (DAT_20007a8d == DAT_20007b40) {
      if (DAT_20007cb8 != '\x01') goto LAB_08039faa;
LAB_0803a0ee:
      if (DAT_20007b40 == '\x02') {
LAB_0803a088:
        if ((DAT_20007ea7 == '\x01') || (DAT_20007cb7 == '\x01')) {
          puVar10 = (undefined1 *)0x20000434;
          do {
            (**(code **)(puVar10 + 4))(0);
            puVar10 = puVar10 + 8;
          } while (puVar10 != &DAT_20000474);
        }
        else if (DAT_20007e9d == '\0') {
          DAT_20007f14 = '\0';
          puVar10 = (undefined1 *)0x20000434;
          do {
            switch(puVar10[1]) {
            case 0:
              (**(code **)(puVar10 + 4))(0);
              break;
            case 1:
              (**(code **)(puVar10 + 4))(1);
              break;
            case 2:
              (**(code **)(puVar10 + 4))(_DAT_20007f34 % 0x32 < 0x19);
              break;
            case 3:
              (**(code **)(puVar10 + 4))(_DAT_20007f34 % 100 < 0x32);
            }
            puVar10 = puVar10 + 8;
          } while (puVar10 != &DAT_20000474);
        }
        else if (DAT_20007f14 != DAT_20007e9d) {
          DAT_20007f14 = DAT_20007e9d;
          puVar10 = (undefined1 *)0x20000434;
          do {
            (**(code **)(puVar10 + 4))(0);
            puVar10 = puVar10 + 8;
          } while (puVar10 != &DAT_20000474);
          switch(DAT_20007f14) {
          case '\x01':
            (*_DAT_20000470)(1);
            break;
          case '\x02':
            (*_DAT_20000440)(1);
            break;
          case '\x03':
            (*_DAT_20000460)(1);
            break;
          case '\x04':
            (*_DAT_20000458)(1);
            break;
          case '\x05':
            (*_DAT_20000468)(1);
            break;
          case '\x06':
            (*_DAT_20000448)(1);
            break;
          case '\a':
            (*_DAT_20000438)(1);
            break;
          case '\b':
            (*_DAT_20000450)(1);
            break;
          case '\t':
            iVar5 = 0;
            do {
              (**(code **)(&DAT_20000438 + iVar5 * 8))(1);
              iVar5 = iVar5 + 1;
            } while (iVar5 != 8);
          }
        }
      }
      else {
LAB_0803a0f2:
        puVar10 = (undefined1 *)0x20000434;
        do {
          (**(code **)(puVar10 + 4))(0);
          puVar10 = puVar10 + 8;
        } while (puVar10 != &DAT_20000474);
      }
    }
    else {
      DAT_20007a8d = DAT_20007b40;
      if (DAT_20007b40 == '\x02') {
        _DAT_20007f34 = 0;
        if (DAT_20007cb8 != '\x01') goto LAB_08039faa;
        goto LAB_0803a088;
      }
      if (DAT_20007cb8 == '\x01') goto LAB_0803a0f2;
LAB_08039faa:
      if (DAT_20007cb7 == '\x01') goto LAB_0803a0ee;
    }
    FUN_0803ab38();
    iVar5 = FUN_0803e584();
  } while ((uint)(iVar5 - iVar3) < 0x7d1);
  FUN_080206f0(1,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x13a4,"Nvm_Read Timeout");
LAB_08039b8c:
  FUN_08024374();
  uVar4 = FUN_08021868();
  FUN_080206f0(1,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x13ac,"eeps_ready=%d",uVar4);
  FUN_0802316c();
  local_38 = 0x8000000;
  uStack_34 = 0x80c80000;
  uStack_30 = 0x1000;
  uStack_2c = 0;
  _DAT_20007c9c = 0x8000000;
  _DAT_20007ca0 = 0x80c80000;
  _DAT_20007ca4 = 0x1000;
  _DAT_20007ca8 = 0;
  uVar4 = FUN_08023ea0();
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x140b,"vehCod=%d,f010[2]=0x%X",uVar4,_DAT_20007c9c >> 0x10 & 0xff);
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x140c,"OS_RESOURCES_NVM ready");
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x140d,"heatedgrip:%d",_DAT_20007ca4 >> 0xe & 3);
  _DAT_20007ce4 = _DAT_20007a48;
  _DAT_20007ce8 = _DAT_20007a4c;
  _DAT_20007cec = _DAT_20007a50;
  _DAT_20007cf0 = _DAT_20007a54;
  DAT_20007cf2 = DAT_20007a56;
  _DAT_20007cf3 = _DAT_20007a2c;
  _DAT_20007cf7 = _DAT_20007a30;
  _DAT_20007cfb = _DAT_20007a34;
  FUN_080207e4(4,"HW_VER",&DAT_20007cf3,10,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x1410);
  puVar10 = &DAT_20007cf3;
  FUN_080206f0(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x1411,"%s",&DAT_20007cf3);
  FUN_0801d2ec();
  FUN_08039600(0,30000);
  if (_DAT_20007b28 == 0xffffffff) {
    FUN_080206f0(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x767,"odo init",puVar10);
    FUN_080202a2(&DAT_20007b1c,0,0x24);
    FUN_08026534(&DAT_20007b1c);
    FUN_080396b8();
  }
  FUN_08031614(0,_DAT_20007b1c);
  FUN_080316a4(0,_DAT_20007b34);
  FUN_08031678(0,_DAT_20007b34);
  FUN_0803b3c8(0,(uint)DAT_20007b3f + (uint)_DAT_20007b3c * 0xe10 + (uint)DAT_20007b3e * 0x3c);
  FUN_080318fc(_DAT_20007b20);
  if (0x3e6 < (int)_DAT_20007b2c) {
    _DAT_20007b2c = _DAT_20007b30;
  }
  FUN_08031954(_DAT_20007b2c);
  FUN_080202a2(&DAT_20007adc,0,0x20);
  FUN_08031614(1,0);
  FUN_080316a4(1,_DAT_20007ae8);
  FUN_08031678(1,_DAT_20007af0);
  FUN_0803b3c8(1,(uint)DAT_20007afb + (uint)_DAT_20007af8 * 0xe10 + (uint)DAT_20007afa * 0x3c);
  if (_DAT_20007b04 == -1) {
    FUN_080206f0(2,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x791,"inti trip2 2");
    FUN_080202a2(&DAT_20007afc,0,0x20);
    FUN_08026658(&DAT_20007afc);
  }
  FUN_08031614(2,_DAT_20007afc);
  FUN_080316a4(2,_DAT_20007b08);
  FUN_08031678(2,_DAT_20007b10);
  FUN_0803b3c8(2,(uint)DAT_20007b1b + (uint)_DAT_20007b18 * 0xe10 + (uint)DAT_20007b1a * 0x3c);
  if (DAT_20007a90 == -1) {
    DAT_20007a90 = '\0';
    DAT_20007a91 = 0;
    DAT_20007a93 = 0;
    DAT_20007a94 = 1;
    DAT_20007a92 = 0;
    DAT_20007a95 = 1;
    _DAT_20007a96 = 0;
    DAT_20007a9e = DAT_20007a9e & 0xfe | 0x10;
    FUN_08025fd0(2);
  }
  DAT_20006a55 = FUN_08021b1c();
  DAT_20006a56 = FUN_08021bd8();
  DAT_20006a59 = FUN_08021e20();
  DAT_20006a58 = FUN_08021c94();
  DAT_20006a5b = FUN_08021d60();
  DAT_20006a5a = 0xff;
  FUN_0803981c(DAT_20007a92);
  DAT_20006a60 = FUN_08021a5c();
  bVar1 = FUN_08023064();
  DAT_20006a16 = DAT_20006a16 & 0xf0 | bVar1 & 0xf;
  bVar1 = FUN_08022f88();
  DAT_20006a20 = DAT_20006a20 & 0xf0 | bVar1 & 0xf;
  cVar2 = FUN_08022b04();
  DAT_20006a20 = DAT_20006a20 & 0x3f | cVar2 << 6;
  bVar1 = FUN_08022be0();
  DAT_20006a20 = DAT_20006a20 & 0xcf | (bVar1 & 3) << 4;
  bVar1 = FUN_08022ce4();
  DAT_20006a21 = DAT_20006a21 & 0xfc | bVar1 & 3;
  bVar1 = FUN_08022e30();
  DAT_20006a21 = DAT_20006a21 & 0xf3 | (bVar1 & 3) << 2;
  bVar1 = FUN_08022d50();
  DAT_20006a21 = DAT_20006a21 & 0xcf | (bVar1 & 3) << 4;
  cVar2 = FUN_08022eac();
  DAT_20006a21 = DAT_20006a21 & 0x3f | cVar2 << 6;
  DAT_20006a22 = FUN_08022cd0();
  cVar2 = FUN_08022420();
  DAT_20006a23 = DAT_20006a23 & 0x3f | cVar2 << 6;
  bVar1 = FUN_08021990();
  DAT_20006a24 = DAT_20006a24 & 0xfc | bVar1 & 3;
  bVar1 = FUN_080226b0();
  DAT_20006a24 = DAT_20006a24 & 0xf3 | (bVar1 & 3) << 2;
  bVar1 = FUN_08023a7c();
  DAT_20006a24 = DAT_20006a24 & 0xcf | (bVar1 & 3) << 4;
  cVar2 = FUN_080224fc();
  DAT_20006a24 = DAT_20006a24 & 0x3f | cVar2 << 6;
  DAT_20006a25 = FUN_08023ae8();
  DAT_20006a26 = FUN_080239f0();
  cVar2 = FUN_080225d4();
  DAT_20006a27 = DAT_20006a27 & 0x3f | cVar2 << 6;
  DAT_20006a64 = FUN_08021ef0();
  DAT_20006a61 = 0;
  cVar2 = FUN_0802366c();
  DAT_200069af = DAT_200069af & 7 | cVar2 << 3;
  _DAT_200069b4 = FUN_0802374c();
  uVar9 = FUN_080206f0(2,"DATA_HANDLE",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                       ,0x71e,"holidayEgg=%d,BonusUnixSet=%d",DAT_200069af >> 3,_DAT_200069b4);
  _DAT_20006958 = (undefined2)(_DAT_20007e48 / 10);
  _DAT_2000695a = 0xffff;
  FUN_0802927c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),_DAT_20007e48 * -0x33333333);
  FUN_0803bfb4(0x35,1);
  do {
    do {
      iVar3 = FUN_0803b8c0(4,10);
    } while (iVar3 != 0xe);
    FUN_08026714();
    iVar3 = FUN_0803c2c8();
    if (iVar3 == 0) {
      FUN_08031580(0);
      FUN_08031580(1);
      FUN_08031580(2);
      FUN_08039574();
      FUN_080188c0(0x12,0x5dc,0x8039569);
    }
    else {
      FUN_080188f4(0x10);
      FUN_08013f6c(2,0);
      FUN_08013f6c(5,0);
    }
    iVar3 = FUN_08013f90();
    if ((iVar3 == 1) && (DAT_20007ab7 != DAT_20007b40)) {
      DAT_20007ab7 = DAT_20007b40;
      if (DAT_20007b40 == '\x02') {
        FUN_08013990(1,1);
      }
      else if (DAT_20007b40 == '\x01') {
        FUN_08013990(1,2);
      }
    }
    uVar6 = FUN_08031520(0);
    if (((uVar6 != _DAT_20000430) && (_DAT_20000430 != 0xffffffff)) && (uVar6 < _DAT_20000430)) {
      if (_DAT_20007aca < 3) {
        _DAT_20007aca = _DAT_20007aca + 1;
        FUN_080206f0(1,"DATA_HANDLE",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                     ,0xadd,"odo=%d",uVar6);
      }
      else {
        _DAT_20007aca = 0;
        _DAT_20000430 = uVar6;
      }
    }
    if (uVar6 < 0x989676) {
      _DAT_20007b1c = uVar6;
    }
    else {
      _DAT_20007b1c = 0x989676;
    }
    _DAT_20007b34 = FUN_08031550(0);
    bVar8 = DAT_20007ab4 == '\x01';
    if (bVar8) {
      DAT_20007ab4 = '\0';
      _DAT_20007f24 = 0;
      _DAT_20007f2c = 0;
      _DAT_20007ac4 = 0;
    }
    if (DAT_2000041a == '\x01') {
      DAT_2000041a = '\0';
      _DAT_20007f24 = _DAT_20007b1c;
      _DAT_20007f2c = _DAT_20007b1c;
      _DAT_20006914 = _DAT_20007b28 / 10;
      FUN_080395a0(0);
    }
    FUN_0803b3dc(0);
    if (_DAT_20007b1c == 0) {
      uVar7 = 0x1ff;
    }
    else {
      uVar7 = _DAT_20006914;
      if (199 < _DAT_20006914) {
        uVar7 = 200;
      }
    }
    if (_DAT_2000042c != uVar7) {
      _DAT_2000042c = uVar7;
    }
    if (9 < _DAT_20007b1c - _DAT_20007f2c) {
      _DAT_20007f2c = _DAT_20007b1c;
      if ((int)_DAT_20007b34 < 1) {
        _DAT_20007b30 =
             -((((_DAT_20007b34 ^ (int)_DAT_20007b34 >> 0x1f) - ((int)_DAT_20007b34 >> 0x1f)) * 10)
              / uVar6);
      }
      else {
        _DAT_20007b30 = (_DAT_20007b34 * 10) / uVar6;
      }
      FUN_080206f0(4,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0xb49,"avgconsum=%d,PowerConsum=%d,odo=%d",_DAT_20007b30,_DAT_20007b34,uVar6);
      if (999 < _DAT_20007b1c) {
        _DAT_20007b30 = _DAT_20007b2c;
      }
      if ((int)_DAT_20007b30 < 1000) {
        if ((int)_DAT_20007b30 < -999) {
          _DAT_20007b30 = 0xfffffc19;
        }
      }
      else {
        _DAT_20007b30 = 999;
      }
      FUN_08026584(&DAT_20007b1c);
      FUN_080396b8();
      if (!bVar8) {
        FUN_080395a0(10);
      }
    }
    _DAT_20007ac4 = _DAT_20007ac4 + 1;
    if ((((_DAT_20007ac4 < 0x12d) || ((2 < _DAT_20007f1c && (_DAT_20007ac4 < 0x3e9)))) &&
        (_DAT_20007b1c < _DAT_20007f24 + 10)) || (iVar3 = FUN_08028764(), iVar3 != 1)) {
      iVar3 = FUN_08028764();
      if (iVar3 == 0) {
        _DAT_20007f1c = 0;
        _DAT_20007ac4 = 0;
        FUN_0801c4ac(_DAT_20007b1c);
      }
    }
    else {
      _DAT_20007ac4 = 0;
      _DAT_20007f1c = _DAT_20007f1c + 1;
      _DAT_20007f24 = _DAT_20007b1c;
      iVar3 = FUN_0803b36c(0,auStack_40);
      if (iVar3 == 0) {
        _DAT_20006920 = (uint)local_3c;
        _DAT_20007b3c = local_3c;
        _DAT_20006924 = (uint)local_3a;
        DAT_20007b3e = local_3a;
        DAT_20007b3f = local_39;
      }
      else {
        _DAT_20006920 = 0;
        _DAT_20006924 = 0;
      }
      _DAT_20006910 = _DAT_20007b1c;
      _DAT_20006918 = _DAT_20007b30;
      FUN_0801c4ac();
      FUN_0802af30(1);
    }
    iVar3 = FUN_08021584();
    if (iVar3 != 9) {
      _DAT_20007f44 = _DAT_20007adc;
    }
    uVar6 = FUN_08031520(1);
    uVar4 = FUN_08031568(1);
    _DAT_20007adc = uVar6;
    if (9999 < uVar6) {
      FUN_0803975c();
    }
    if (DAT_20007ab5 == '\x01') {
      DAT_20007ab5 = '\0';
      _DAT_20007f44 = 0;
      _DAT_20007ac0 = 0;
    }
    FUN_0803b3dc(1);
    _DAT_20007ac0 = _DAT_20007ac0 + 1;
    if ((((_DAT_20007ac0 < 0x12d) || ((2 < _DAT_20007f18 && (_DAT_20007ac0 < 0x3e9)))) &&
        (_DAT_20007adc < _DAT_20007f44 + 1)) || (iVar3 = FUN_08028764(), iVar3 != 1)) {
      iVar3 = FUN_08028764();
      if (iVar3 == 0) {
        _DAT_20007f18 = 0;
        _DAT_20007ac0 = 0;
        FUN_0801c524(uVar6 & 0xffff);
      }
    }
    else {
      _DAT_20007ac0 = 0;
      _DAT_20007f18 = _DAT_20007f18 + 1;
      _DAT_20007f44 = _DAT_20007adc;
      _DAT_20006928 = uVar6;
      iVar3 = FUN_0803c6b4();
      if (iVar3 == 1) {
        _DAT_20007ae8 = uVar4;
        _DAT_20006930 = FUN_08031550(1);
        if ((int)_DAT_20006930 < 1) {
          _DAT_20007aec =
               -((((_DAT_20006930 ^ (int)_DAT_20006930 >> 0x1f) - ((int)_DAT_20006930 >> 0x1f)) * 10
                 ) / uVar6);
        }
        else {
          _DAT_20007aec = (_DAT_20006930 * 10) / uVar6;
        }
        _DAT_20007af0 = _DAT_20006930;
      }
      FUN_0801c524(uVar6 & 0xffff);
      FUN_0802af30(2);
    }
    uVar6 = FUN_08031520(2);
    _DAT_20007b08 = FUN_08031568(2);
    _DAT_20007afc = uVar6;
    uVar9 = FUN_08031550(2);
    _DAT_20007b10 = (int)uVar9;
    if (_DAT_20007b10 < 1) {
      iVar3 = _DAT_20007b10;
      if (_DAT_20007b10 < 0) {
        iVar3 = -_DAT_20007b10;
      }
      _DAT_20007b0c = -((uint)(iVar3 * 10) / uVar6);
    }
    else {
      _DAT_20007b0c = (uint)(_DAT_20007b10 * 10) / uVar6;
    }
    if (9999 < uVar6) {
      FUN_080206f0(2,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x9fd,"trip2>MAX_VALUE");
      FUN_080397a8();
      uVar9 = CONCAT44(extraout_r1,_DAT_20007b10);
    }
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    _DAT_20007b10 = (int)uVar9;
    if (DAT_20007ab6 == '\x01') {
      DAT_20007ab6 = '\0';
      _DAT_20007f28 = 0;
      _DAT_20007f40 = 0;
      _DAT_20007abc = 0;
    }
    if (DAT_2000041b == '\x01') {
      DAT_2000041b = '\0';
      _DAT_20007f28 = _DAT_20007afc;
      _DAT_20007f40 = _DAT_20007afc;
      iVar3 = _DAT_20007b04 * 0x66666667;
      _DAT_20006944 = _DAT_20007b04 / 10;
    }
    FUN_0803b3dc(2,iVar3);
    iVar3 = FUN_08028764();
    if ((iVar3 == 1) && (_DAT_20007f28 + 10 <= _DAT_20007afc)) {
      _DAT_20007f28 = _DAT_20007afc;
      FUN_080217a0(&DAT_20007afc);
    }
    _DAT_20007abc = _DAT_20007abc + 1;
    if ((((_DAT_20007abc < 0x12d) || ((2 < _DAT_20007f20 && (_DAT_20007abc < 0x3e9)))) &&
        (_DAT_20007afc < _DAT_20007f40 + 1)) || (iVar3 = FUN_08028764(), iVar3 != 1)) {
      iVar3 = FUN_08028764();
      if (iVar3 == 0) {
        _DAT_20007f20 = 0;
        _DAT_20007abc = 0;
      }
    }
    else {
      _DAT_20007abc = 0;
      _DAT_20007f20 = _DAT_20007f20 + 1;
      _DAT_20007f40 = _DAT_20007afc;
      iVar3 = FUN_0803b36c(2,auStack_40);
      if (iVar3 == 0) {
        _DAT_20006950 = (uint)local_3c;
        _DAT_20007b18 = local_3c;
        _DAT_20006954 = (uint)local_3a;
        DAT_20007b1a = local_3a;
        DAT_20007b1b = local_39;
      }
      else {
        _DAT_20006950 = 0;
        _DAT_20006954 = 0;
      }
      _DAT_20006948 = _DAT_20007b10;
      _DAT_20006940 = uVar6;
      FUN_0802af30(3);
    }
    DAT_20007ac9 = DAT_20007ac9 + 1;
    uVar6 = (uint)DAT_20007ac9;
    if ((uVar6 - (((uint)((ulonglong)uVar6 * 0xcccccccd >> 0x20) & 0xfc) + uVar6 / 5) & 0xff) == 1)
    {
      iVar3 = FUN_0801b570();
      if ((iVar3 == 0) && (iVar3 = FUN_0801b628(), iVar3 == 0)) {
        _DAT_20006964 = FUN_0801d61e();
        _DAT_20006964 = _DAT_20006964 + 300000;
      }
      else {
        _DAT_20006964 = -1;
      }
      iVar3 = FUN_0801b628();
      if (iVar3 == 0) {
        iVar3 = FUN_0801b66c();
        _DAT_20006960 = iVar3 * 10 + 300000;
      }
      else {
        _DAT_20006960 = -1;
      }
      iVar3 = FUN_08028764();
      if ((iVar3 == 1) && (iVar3 = FUN_080202b2(&DAT_20007f48,&DAT_2000695c,0x14), iVar3 != 0)) {
        _DAT_20007f48 = _DAT_2000695c;
        _DAT_20007f4c = _DAT_20006960;
        _DAT_20007f50 = _DAT_20006964;
        _DAT_20007f54 = _DAT_20006968;
        _DAT_20007f58 = _DAT_2000696c;
        FUN_0802af30(5);
      }
    }
    DAT_20007ac8 = DAT_20007ac8 + 1;
    uVar6 = (uint)DAT_20007ac8;
    if ((uVar6 - (((uint)((ulonglong)uVar6 * 0xcccccccd >> 0x20) & 0xfc) + uVar6 / 5) & 0xff) == 1)
    {
      DAT_20007f33 = DAT_20007f33 + 1;
      if ((uint)DAT_20007f33 % 0x14 == 1) {
        if (_DAT_20007e80 == 0xff) {
          _DAT_20006970 = 0;
        }
        else {
          _DAT_20006970 = _DAT_20007e80 + 1U & 0xff;
        }
      }
      FUN_080319e0();
      iVar3 = FUN_08028764();
      if ((iVar3 == 1) && (iVar3 = FUN_080202b2(&DAT_20007f5c,&DAT_20006970,0x14), iVar3 != 0)) {
        _DAT_20007f5c = _DAT_20006970;
        _DAT_20007f60 = _DAT_20006974;
        _DAT_20007f64 = _DAT_20006978;
        _DAT_20007f68 = _DAT_2000697c;
        _DAT_20007f6c = _DAT_20006980;
        FUN_0802af30(6);
      }
    }
    _DAT_20007ab8 = _DAT_20007ab8 + 1;
    if ((_DAT_20007ab8 -
         (((uint)((ulonglong)_DAT_20007ab8 * 0xcccccccd >> 0x20) & 0xfffffffc) + _DAT_20007ab8 / 5)
         == 1) && (iVar3 = FUN_080202b2(&DAT_20007f74,&DAT_20006988,0x14), iVar3 != 0)) {
      _DAT_20007f74 = _DAT_20006988;
      _DAT_20007f78 = _DAT_2000698c;
      _DAT_20007f7c = _DAT_20006990;
      _DAT_20007f80 = _DAT_20006994;
      _DAT_20007f84 = _DAT_20006998;
      FUN_0802af30(0x2c);
    }
    FUN_080399c4();
    _DAT_20007c9c = (uint3)_DAT_20007c9c;
    FUN_080271cc();
    FUN_08039ab4();
    FUN_08026da8();
    FUN_08026cc8();
    FUN_0803ab38();
  } while( true );
}
