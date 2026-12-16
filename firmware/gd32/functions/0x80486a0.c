// 功能：NFC 学习流程的周期处理，按学习状态、车辆反馈及计时结果更新提示或退出学习。
// 名称：FUN_080486a0
// 地址：0x80486a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_080486a0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int local_14 [2];

  if ((DAT_2000e7ce == '\x01') && (iVar2 = FUN_0801b63c(), iVar2 != 0)) {
    FUN_08048454(9);
    DAT_2000e7ce = '\0';
  }
  iVar2 = FUN_0801baa0();
  if (iVar2 == 2) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x10d,"disable Factory NFC");
    FUN_0802598c(0);
  }
  else if (iVar2 == 3) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x112,"enable Factory NFC");
    FUN_0802598c(1);
  }
  else if (iVar2 == 1) {
    if ((DAT_2000e7ce == '\0') && (DAT_2000e7d0 == '\x01')) {
      DAT_2000e7d0 = '\0';
      iVar2 = FUN_0801b63c();
      if (iVar2 == 0) {
        FUN_080308ac(0x11,0xb,1);
        FUN_08048454(4);
        FUN_08018c4c(0x80484e1);
        FUN_08018be4(0x80484e1,30000);
        DAT_2000e7d3 = '\x01';
        DAT_2000e7ce = '\x01';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                     ,0x107,"start to learn NFC");
      }
      else {
        FUN_0801c65c(1);
        FUN_08048454(9);
      }
    }
  }
  else if (iVar2 == 0) {
    DAT_2000e7d0 = '\x01';
  }
  cVar1 = FUN_08021f00();
  FUN_0801c668('\x01' - cVar1);
  iVar2 = FUN_0801ba68();
  if (iVar2 == 1) {
    FUN_08048640();
  }
  iVar2 = FUN_08046a10();
  if (iVar2 == 1) {
    FUN_0801c65c(2);
  }
  else if (DAT_2000e7ce == '\x01') {
    FUN_0801c65c(1);
  }
  uVar3 = FUN_0801ba74();
  if (uVar3 < 4) {
    if (uVar3 != 0) {
      if (DAT_200005aa != uVar3) {
        DAT_200005aa = (byte)uVar3;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                     ,0x143,"del nfc%d",uVar3);
        FUN_08048640();
        FUN_08025b14(uVar3);
        FUN_0801c6f8();
        FUN_08018be4(0x80482e1,3000);
      }
      goto LAB_08048818;
    }
  }
  else if (uVar3 == 4) {
    if (DAT_200005aa != 4) {
      DAT_200005aa = 4;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                   ,0x14d,"del nfc%d",4);
      FUN_08048640();
      FUN_08025b94();
      FUN_0801c6f8();
      FUN_08018be4(0x80482e1,3000);
    }
    goto LAB_08048818;
  }
  DAT_200005aa = (byte)uVar3;
  FUN_0801c6f8(0);
LAB_08048818:
  FUN_0801ed46(0);
  FUN_0801f110();
  iVar2 = FUN_0801fbbc(local_14);
  if (iVar2 == 1) {
    FUN_080207e4(4,&DAT_0805b0ec,local_14,4,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x168);
    if (local_14[0] == 0) {
      DAT_2000e7d2 = '\x01';
      DAT_2000e7d3 = '\x01';
      uVar4 = 0;
    }
    else {
      DAT_2000e7d4 = 0;
      if (((DAT_2000e7ce == '\x01') || (DAT_2000e7cc == '\x01')) || (DAT_2000e7cd == '\x01')) {
        if (DAT_2000e7d3 == '\x01') {
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                       ,0x171,"NFCA_learnHandle");
          uVar4 = 0;
          DAT_2000e7d3 = '\0';
          DAT_2000e7d2 = '\0';
          FUN_08048568(local_14[0]);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                     ,0x179,"check nfc valid");
        iVar2 = FUN_080483c0(local_14[0]);
        if (iVar2 == 1) {
          if (DAT_2000e7d2 == '\x01') {
            DAT_2000e7d2 = '\0';
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          iVar2 = FUN_08021584();
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                       ,0x18b,"state=%d,invalid=%d",iVar2,DAT_2000e7d1);
          if (DAT_2000e7d1 == '\0') {
            uVar4 = 0;
            if (((iVar2 != 9) && (iVar2 = FUN_08030898(), iVar2 == 1)) && (DAT_2000e7cf == '\0')) {
              DAT_2000e7d1 = '\x01';
              FUN_080308ac(0xe,0xb);
              FUN_08040044();
              uVar4 = 0;
            }
          }
          else {
            uVar4 = 0;
          }
        }
      }
    }
  }
  else if (DAT_2000e7d4 < 4) {
    DAT_2000e7d4 = DAT_2000e7d4 + 1;
    uVar4 = 0;
  }
  else {
    DAT_2000e7d2 = '\x01';
    DAT_2000e7d3 = '\x01';
    uVar4 = 0;
    DAT_2000e7d1 = '\0';
  }
  FUN_0801ed46(1);
  FUN_0803c504();
  return uVar4;
}
