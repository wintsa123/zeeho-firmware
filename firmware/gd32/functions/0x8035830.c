// 功能：按输入标志配置传感器中断并等待电平变化，处理高低电平等待超时。
// 名称：FUN_08035830
// 地址：0x8035830
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08035830(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  short local_28;
  short local_26;
  short local_24;
  byte local_21;

  local_21 = 0;
  if ((param_1 & 1) == 0) {
    uVar8 = 1;
  }
  else {
    FUN_080348c4(8,0);
    FUN_0803b908(2);
    FUN_080348c4(3,0xa5);
    local_21 = 0;
    iVar4 = 0x138a;
    do {
      FUN_080348f0(0x2d,&local_21,1);
      FUN_0803b908(1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,0x584,"wati int high timeout");
        break;
      }
    } while ((local_21 & 1) == 0);
    FUN_080348c4(3,0x25);
    local_21 = 1;
    iVar4 = 0x138a;
    do {
      FUN_080348f0(0x2d,&local_21,1);
      FUN_0803b908(1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,0x592,"wati int low timeout");
        break;
      }
    } while ((local_21 & 1) != 0);
    FUN_080348f0(0x51,&local_28,6);
    iVar6 = (int)local_28;
    iVar7 = (int)local_26;
    iVar5 = (int)local_24;
    uVar8 = FUN_08010a70(iVar6);
    uVar8 = FUN_08010b18(uVar8,0x447a0000);
    uVar8 = FUN_08010b18(uVar8,0x3a000000);
    uVar1 = FUN_08010a70(iVar7);
    uVar1 = FUN_08010b18(uVar1,0x447a0000);
    uVar1 = FUN_08010b18(uVar1,0x3a000000);
    uVar2 = FUN_08010a70(iVar5);
    uVar2 = FUN_08010b18(uVar2,0x447a0000);
    uVar2 = FUN_08010b18(uVar2,0x3a000000);
    _DAT_20007814 = uVar8;
    _DAT_20007818 = uVar1;
    _DAT_2000781c = uVar2;
    iVar4 = FUN_08010e54(uVar8,0);
    if (iVar4 == 0) {
      iVar4 = FUN_08010e90(uVar8,0x43480000);
    }
    else {
      iVar4 = FUN_08010e54(uVar8,0xc3480000);
    }
    if (iVar4 != 0) {
      iVar4 = FUN_08010e54(uVar1,0);
      if (iVar4 == 0) {
        iVar4 = FUN_08010e90(uVar1,0x43480000);
      }
      else {
        iVar4 = FUN_08010e54(uVar1,0xc3480000);
      }
      if (iVar4 != 0) {
        iVar4 = FUN_08010e54(uVar2,0);
        if (iVar4 == 0) {
          iVar4 = FUN_08010e90(uVar2,0x43480000);
        }
        else {
          iVar4 = FUN_08010e54(uVar2,0xc3480000);
        }
        if (iVar4 != 0) {
          FUN_08010b18(uVar2,0x447a0000);
          uVar2 = FUN_08010ea4();
          FUN_08010b18(uVar1,0x447a0000);
          uVar1 = FUN_08010ea4();
          FUN_08010b18(uVar8,0x447a0000);
          uVar8 = FUN_08010ea4();
          FUN_080206f0(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                       ,0x5a2,"acc-selftest raw[%d,%d,%d] out[%d,%d,%d] Pass!",iVar6,iVar7,iVar5,
                       uVar8,uVar1,uVar2);
          uVar8 = 1;
          goto LAB_08035846;
        }
      }
    }
    FUN_08010b18(uVar2,0x447a0000);
    uVar2 = FUN_08010ea4();
    FUN_08010b18(uVar1,0x447a0000);
    uVar1 = FUN_08010ea4();
    FUN_08010b18(uVar8,0x447a0000);
    uVar8 = FUN_08010ea4();
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x5a7,"acc-selftest raw[%d,%d,%d] out[%d,%d,%d] Fail!",iVar6,iVar7,iVar5,uVar8,
                 uVar1,uVar2);
    uVar8 = 0;
  }
LAB_08035846:
  if ((param_1 & 2) != 0) {
    FUN_080348c4(8,0);
    FUN_0803b908(2);
    FUN_080348c4(4,0xe5);
    local_21 = 0;
    iVar4 = 0x138a;
    do {
      FUN_080348f0(0x2d,&local_21,1);
      FUN_0803b908(1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,0x5b8,"wati int high timeout");
        break;
      }
    } while ((local_21 & 1) == 0);
    FUN_080348c4(4,0x65);
    local_21 = 1;
    iVar4 = 0x138a;
    do {
      FUN_080348f0(0x2d,&local_21,1);
      FUN_0803b908(1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,0x5c5,"wati int low timeout");
        break;
      }
    } while ((local_21 & 1) != 0);
    FUN_080348f0(0x51,&local_28,6);
    iVar5 = (int)local_28;
    iVar6 = (int)local_26;
    iVar7 = (int)local_24;
    uVar1 = FUN_08010a70(iVar5);
    uVar1 = FUN_08010b18(uVar1,0x3d800000);
    uVar2 = FUN_08010a70(iVar6);
    uVar2 = FUN_08010b18(uVar2,0x3d800000);
    uVar3 = FUN_08010a70(iVar7);
    uVar3 = FUN_08010b18(uVar3,0x3d800000);
    _DAT_20007820 = uVar1;
    _DAT_20007824 = uVar2;
    _DAT_20007828 = uVar3;
    iVar4 = FUN_08010e54(uVar1,0);
    if (iVar4 == 0) {
      iVar4 = FUN_08010e90(uVar1,0x43960000);
    }
    else {
      iVar4 = FUN_08010e54(uVar1,0xc3960000);
    }
    if (iVar4 != 0) {
      iVar4 = FUN_08010e54(uVar2,0);
      if (iVar4 == 0) {
        iVar4 = FUN_08010e90(uVar2,0x43960000);
      }
      else {
        iVar4 = FUN_08010e54(uVar2,0xc3960000);
      }
      if (iVar4 != 0) {
        iVar4 = FUN_08010e54(uVar3,0);
        if (iVar4 == 0) {
          iVar4 = FUN_08010e90(uVar3,0x43960000);
        }
        else {
          iVar4 = FUN_08010e54(uVar3,0xc3960000);
        }
        if (iVar4 != 0) {
          FUN_08010b18(uVar3,0x447a0000);
          uVar3 = FUN_08010ea4();
          FUN_08010b18(uVar2,0x447a0000);
          uVar2 = FUN_08010ea4();
          FUN_08010b18(uVar1,0x447a0000);
          uVar1 = FUN_08010ea4();
          FUN_080206f0(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                       ,0x5d5,"gyr-selftest raw[%d,%d,%d] out[%d,%d,%d] Pass!",iVar5,iVar6,iVar7,
                       uVar1,uVar2,uVar3);
          return uVar8;
        }
      }
    }
    FUN_08010b18(uVar3,0x447a0000);
    uVar8 = FUN_08010ea4();
    FUN_08010b18(uVar2,0x447a0000);
    uVar2 = FUN_08010ea4();
    FUN_08010b18(uVar1,0x447a0000);
    uVar1 = FUN_08010ea4();
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x5da,"gyr-selftest raw[%d,%d,%d] out[%d,%d,%d] Fail!",iVar5,iVar6,iVar7,uVar1,
                 uVar2,uVar8);
    uVar8 = 0;
  }
  return uVar8;
}
