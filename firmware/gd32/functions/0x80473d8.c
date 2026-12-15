// 功能：按初始化标志和运行状态合并车辆告警、开关反馈与音频请求，更新指示及计时字段。
// 名称：FUN_080473d8
// 地址：0x80473d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_080473d8(int param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  uint uVar16;
  char cVar17;

  iVar4 = FUN_08021584();
  if (param_1 == 1) {
    DAT_2000e658 = 0;
    DAT_2000e65a = 0;
    DAT_2000e65b = 0;
    DAT_2000e65c = 0;
    DAT_2000e678 = 0;
    DAT_2000e6d4 = 0;
    DAT_2000e6d5 = 0;
    DAT_2000e6f0 = 0;
    DAT_2000e70d = 0;
    return '\0';
  }
  uVar5 = FUN_0802ffb4();
  uVar6 = FUN_0802ffc0();
  uVar7 = FUN_0802ffcc();
  if ((iVar4 == 9) && (iVar8 = FUN_0803c0d8(2), iVar8 == 0)) {
    if (DAT_2000e70d == '\0') {
      DAT_2000e70d = '\x01';
      _DAT_2000e7b4 = FUN_0803e584();
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1098,"1WarmingSwtSts=%d,%d,%d",DAT_2000e678,DAT_2000e6d4,DAT_2000e6d5);
      if (DAT_2000e6d4 == '\0') {
        DAT_2000e678 = '\x01';
      }
      else if (DAT_2000e6d4 == '\x03') {
        DAT_2000e678 = '\0';
        if (DAT_2000e6d5 == '\x01') {
          DAT_2000e6d4 = DAT_2000e6d5;
          DAT_2000e658 = DAT_2000e6d5;
        }
        else {
          DAT_2000e658 = DAT_2000e6d5;
          if (DAT_2000e6d5 != '\x02') {
            DAT_2000e658 = '\0';
          }
          DAT_2000e6d4 = DAT_2000e658;
        }
      }
      else {
        DAT_2000e678 = '\x01';
      }
      DAT_2000e65c = DAT_2000e678;
    }
  }
  else {
    DAT_2000e70d = '\0';
  }
  iVar8 = FUN_0801b6d8();
  if ((((iVar8 == 1) || (iVar8 = FUN_0801b6e4(), iVar8 == 1)) &&
      (iVar8 = FUN_08022820(), iVar8 == 1)) && (iVar8 = FUN_0801b768(), iVar8 == 1)) {
    if (DAT_2000e56e == '\0') {
      DAT_2000e56e = '\x01';
      _DAT_2000e68e = 0;
      FUN_08018c4c(0x804008d);
      FUN_08018be4(0x804008d,3000);
      uVar14 = FUN_0801b6d8();
      uVar11 = FUN_0801b6e4();
      uVar12 = FUN_08022820();
      uVar13 = FUN_0801b768();
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1130,"MCU_Left_BRAKE=%d,%d,%d,%d",uVar14,uVar11,uVar12,uVar13);
    }
  }
  else if (DAT_2000e56e == '\x02') {
    DAT_2000e56e = '\0';
  }
  cVar2 = FUN_08022b04();
  uVar16 = uVar7;
  if ((byte)(cVar2 - 1U) < 2) {
    iVar8 = FUN_0801bf34();
    if ((iVar8 == 1) && (iVar8 = FUN_08021584(), iVar8 == 9)) {
      if (DAT_2000e626 == '\0') {
        DAT_2000e626 = '\x01';
        DAT_2000e6f0 = 0;
        uVar14 = FUN_0801bf34();
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1152,"BRS_RCW_Warning=%d",uVar14);
      }
      goto LAB_0804743a;
    }
    if (DAT_2000e626 == '\x01') {
      if (0xb < DAT_2000e6f0) {
        DAT_2000e6f0 = 0;
        DAT_2000e626 = '\0';
        goto LAB_080475f4;
      }
      if (DAT_2000e56e == '\x01') {
        if (_DAT_2000e68e == 0) goto LAB_0804765c;
        bVar1 = true;
        goto LAB_08047a20;
      }
      if (DAT_2000e56e != '\0') {
        bVar1 = false;
        uVar16 = 0;
        goto LAB_08047452;
      }
      goto LAB_08047a34;
    }
LAB_080475f4:
    if (DAT_2000e56e == '\x01') goto LAB_08047650;
    bVar1 = false;
    uVar16 = 0;
  }
  else {
LAB_0804743a:
    if (DAT_2000e56e == '\x01') {
LAB_08047650:
      if (_DAT_2000e68e == 0) {
LAB_0804765c:
        iVar8 = FUN_08021584();
        if (iVar8 == 9) {
          FUN_080308ac(5,0xb,1);
        }
        bVar1 = true;
        _DAT_2000e68e = 1;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
      uVar16 = 0;
    }
    if (DAT_2000e626 == '\x01') {
LAB_08047a20:
      if ((DAT_2000e56e == '\0') && (DAT_2000e6f0 < 0xc)) {
LAB_08047a34:
        if (DAT_2000e6f1 == uVar7) {
          bVar1 = true;
          uVar16 = uVar7;
        }
        else {
          DAT_2000e6f1 = (byte)uVar7;
          if (uVar7 == 1) {
            DAT_2000e6f0 = DAT_2000e6f0 + 1;
            bVar1 = true;
            uVar16 = uVar7;
          }
          else {
            bVar1 = true;
            uVar16 = uVar7;
          }
        }
      }
    }
  }
LAB_08047452:
  iVar8 = FUN_0803c0d8(0);
  iVar9 = FUN_0803c0d8(3);
  iVar10 = FUN_0803c0d8(1);
  if (iVar4 == 9) {
    if (iVar8 == 0) {
      DAT_2000e6d4 = '\x01';
      DAT_2000e6d5 = '\x01';
      DAT_2000e658 = '\x01';
      _DAT_2000e7ac = FUN_0803e584();
      _DAT_2000e7a8 = FUN_08031538(0);
      FUN_08031514();
      DAT_2000e65c = '\0';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x11c5,"leftRightStatus=%d",DAT_2000e6d4);
    }
    else if (iVar9 == 0) {
      DAT_2000e6d4 = '\x02';
      DAT_2000e6d5 = '\x02';
      DAT_2000e658 = '\x02';
      _DAT_2000e7ac = FUN_0803e584();
      _DAT_2000e7a8 = FUN_08031538(0);
      FUN_08031514();
      DAT_2000e65c = '\0';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x11d1,"leftRightStatus=%d",DAT_2000e6d4);
    }
    else if ((iVar10 == 0) && ((byte)(DAT_2000e6d4 - 1U) < 2)) {
      DAT_2000e6d4 = '\0';
      DAT_2000e6d5 = '\0';
      DAT_2000e658 = '\0';
      if (DAT_2000e678 == '\x01') {
        iVar4 = FUN_0803e584();
        _DAT_2000e7b4 = iVar4 + 1;
      }
      DAT_2000e65c = DAT_2000e678;
    }
  }
  else {
    DAT_2000e6d4 = '\0';
    DAT_2000e6d5 = '\0';
    DAT_2000e658 = '\0';
    DAT_2000e678 = '\0';
    DAT_2000e65c = '\0';
  }
  if (bVar1) {
    cVar2 = '\0';
LAB_080478f2:
    cVar17 = '\0';
    uVar7 = uVar16;
    cVar15 = '\x01';
  }
  else {
    cVar17 = '\0';
    uVar7 = uVar16;
    cVar15 = cVar17;
    cVar2 = cVar17;
    if (DAT_2000e678 == '\x01') {
      if ((_DAT_2000e7ac < _DAT_2000e7b4) || (DAT_2000e6d4 == '\0')) {
        if (((DAT_2000e654 == '\0' && DAT_2000e655 == '\0') && DAT_2000e656 == '\0') &&
            DAT_2000e657 == '\0') {
          uVar16 = uVar5;
        }
        if (((DAT_2000e654 != '\0' || DAT_2000e655 != '\0') || DAT_2000e656 != '\0') ||
            DAT_2000e657 != '\0') {
          uVar16 = uVar6;
        }
        DAT_2000e6d4 = '\x03';
        DAT_2000e658 = '\x03';
        cVar2 = '\x01';
        goto LAB_080478f2;
      }
      if (_DAT_2000e7ac <= _DAT_2000e7b4) goto LAB_080478fa;
    }
    else if (DAT_2000e678 != '\0') goto LAB_080478fa;
    if (DAT_2000e6d4 == '\x01') {
      cVar15 = '\x01';
      if (DAT_2000e655 == '\0' && DAT_2000e654 == '\0') {
        uVar16 = uVar5;
        cVar17 = DAT_2000e6d4;
      }
      else {
        uVar16 = uVar6;
        cVar17 = DAT_2000e6d4;
      }
    }
    else if (DAT_2000e6d4 == '\x02') {
      if (DAT_2000e657 == '\0' && DAT_2000e656 == '\0') {
        uVar7 = uVar5;
        cVar17 = DAT_2000e6d4;
        cVar15 = '\x01';
      }
      else {
        uVar7 = uVar6;
        cVar17 = DAT_2000e6d4;
        cVar15 = '\x01';
      }
    }
    else {
    }
    *param_2 = cVar17;
    cVar2 = cVar15;
  }
LAB_080478fa:
  FUN_0801c5e4(cVar17);
  FUN_0801d214(cVar17);
  if ((((byte)(DAT_2000e6d4 - 1U) < 2) && (iVar4 = FUN_0803e584(), 9999 < iVar4 - _DAT_2000e7ac)) &&
     (iVar4 = FUN_08031538(0), 14999 < (uint)(iVar4 - _DAT_2000e7a8))) {
    DAT_2000e6d4 = '\0';
    DAT_2000e6d5 = '\0';
    DAT_2000e658 = '\0';
    if (DAT_2000e678 == '\x01') {
      iVar4 = FUN_0803e584();
      _DAT_2000e7b4 = iVar4 + 1;
    }
    DAT_2000e65c = DAT_2000e678;
  }
  DAT_2000e65a = (undefined1)uVar16;
  DAT_2000e65b = (undefined1)uVar7;
  FUN_0801c5b4(uVar16);
  FUN_0801c530(uVar16);
  FUN_0804717c(0,uVar16);
  FUN_0804717c(1,uVar16);
  FUN_0801c5c0(uVar7);
  FUN_0801c53c(uVar7);
  FUN_0804717c(2,uVar7);
  FUN_0804717c(3,uVar7);
  FUN_0802b8d0(uVar16);
  FUN_0802b890(uVar7);
  if (DAT_2000e6d4 == '\x01') {
    uVar3 = 0;
    if (DAT_2000e654 != '\0' || DAT_2000e655 != '\0') {
      uVar3 = 1;
      uVar5 = uVar6;
    }
  }
  else if (DAT_2000e6d4 == '\x02') {
    uVar3 = 0;
    if (DAT_2000e656 != '\0' || DAT_2000e657 != '\0') {
      uVar3 = 1;
      uVar5 = uVar6;
    }
  }
  else if (DAT_2000e6d4 == '\x03') {
    uVar3 = 0;
    if (((DAT_2000e654 != '\0' || DAT_2000e655 != '\0') || DAT_2000e656 != '\0') ||
        DAT_2000e657 != '\0') {
      uVar3 = 1;
      uVar5 = uVar6;
    }
  }
  else {
    uVar3 = 0;
  }
  FUN_08030ac0(uVar3);
  if (cVar2 == '\x01') {
    if (uVar5 == 0) {
      if (DAT_2000e6eb == '\0') {
        iVar4 = FUN_08021584();
        if (iVar4 == 9) {
          FUN_080308ac(2,6,0xff);
        }
        DAT_2000e6eb = '\x01';
      }
    }
    else if (uVar5 == 1) {
      DAT_2000e6eb = '\0';
    }
  }
  else if (DAT_2000e6eb == '\x01') {
    FUN_08030bf0(2,0xff);
    DAT_2000e6eb = '\0';
  }
  FUN_0801c614(DAT_2000e678);
  return cVar15;
}
