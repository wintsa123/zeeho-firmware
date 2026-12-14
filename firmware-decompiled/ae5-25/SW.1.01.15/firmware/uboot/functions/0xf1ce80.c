// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f1ee50、FUN_00f2cc74、FUN_00f2d128、FUN_00f19ce4、FUN_00f1cb60，使用字符串 "[%s:%d] panel init failed, ret = %d "，并访问全局量 DAT_00f97a2c，根据条件分支处理。
// 名称：FUN_00f1ce80
// 地址：0xf1ce80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1ce80(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_130;
  undefined4 local_12c;
  int local_128;
  undefined4 local_124;
  undefined1 auStack_120 [256];

  local_130 = 0;
  FUN_00f1ee50();
  if (((_DAT_9e839408 != 0x45) && ((_DAT_9e839408 & 0xfffffffd) != 0x41)) && (_DAT_9e839408 != 0xff)
     ) {
    FUN_00f2cc74(0x2cab800,0xb400);
  }
  iVar1 = FUN_00f2d128();
  if (iVar1 != 0) {
    FUN_00f19ce4("[%s:%d] panel init failed, ret = %d\n","sp_init_before_boot",0x453);
  }
  FUN_00f1cb60();
  iVar1 = FUN_00f0756c(0,0x20,&DAT_00f97a2c);
  if (iVar1 == -1) {
    DAT_00f97a2c = 0;
  }
  FUN_00f19ce4("+++++++++++++user_up_info [0] 0x%x\n",DAT_00f97a2c);
  if (DAT_00f97a2c >> 6 == 3) {
    FUN_00f19ce4("Now is in OTA offset progress2\n");
    DAT_00f979dc = 1;
  }
  DAT_00f979e8 = (int)((uint)DAT_00f97a2c << 0x19) < 0;
  FUN_00f1cd58();
  if (_DAT_9e839408 == 0x45) {
    return;
  }
  if ((_DAT_9e839408 & 0xfffffffd) == 0x41) {
    return;
  }
  if (_DAT_9e839408 == 0xff) {
    return;
  }
  _DAT_00f979e0 = FUN_00f1cacc();
  iVar1 = FUN_00f1e5c8(DAT_00f979e8 != '\0');
  if (iVar1 != 0) {
    FUN_00f2ffa8("Display");
  }
  if (_DAT_00f979e0 != 0) {
    FUN_00f2ffa8("car_iop");
  }
  FUN_00f1cc5c();
  FUN_00f30534();
  if (DAT_00f979e8 != '\0') {
    FUN_00f5825c(0x6e);
    FUN_00f1ce20();
    DAT_00f72c1c = '\x01';
    iVar1 = FUN_00f1a4a8(0x400);
    if (iVar1 == 0) {
      FUN_00f19ce4("load_addr malloc fail\n");
    }
    else {
      FUN_00f57fa0(iVar1,0,0x400);
      iVar8 = 2;
      FUN_00f58d88(auStack_120,"%s start",&DAT_00f6780c);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      FUN_00f0a0c4(auStack_120,0);
      do {
        if (DAT_00f72c1c == '\0') {
          pcVar4 = ":0";
        }
        else {
          pcVar4 = ":auto";
        }
        FUN_00f58d88(auStack_120,"fatload %s %x%s %x %s",&DAT_00f6780c,1,pcVar4,iVar1,"cfeh.bin");
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        iVar2 = FUN_00f0a0c4(auStack_120,0);
        if (iVar2 == 0) {
          iVar8 = FUN_00f57e6c(iVar1,"erase",5);
          if (iVar8 != 0) {
            pcVar4 = "check header magic number not match\n";
            goto LAB_00f1d924;
          }
          FUN_00f58d88(auStack_120,"nand erase 0 0x20000");
          FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
          FUN_00f0a0c4(auStack_120,0);
          FUN_00f58d88(auStack_120,"reset");
          FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
          FUN_00f0a0c4(auStack_120,0);
          goto LAB_00f1d108;
        }
        iVar2 = FUN_00f1c740();
      } while ((iVar2 == 0) && (iVar8 = iVar8 + -1, iVar8 != 0));
      pcVar4 = "check header file not exist\n";
LAB_00f1d924:
      FUN_00f19ce4(pcVar4);
LAB_00f1d108:
      FUN_00f1a278(iVar1);
    }
    FUN_00f2ec5c(0xf97a2d);
    DAT_00f72c1c = '\x01';
    uVar7 = (DAT_00f97a2c & 0x3f) >> 4;
    if (uVar7 == 3) {
      uVar3 = FUN_00f1a4a8(0x400);
      iVar1 = 2;
      FUN_00f57d7c(&local_124,&DAT_00f67880);
      FUN_00f58d88(auStack_120,"usb start");
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      FUN_00f0a0c4(auStack_120,0);
      do {
        if (DAT_00f72c1c == '\0') {
          pcVar4 = ":0";
        }
        else {
          pcVar4 = ":auto";
        }
        FUN_00f58d88(auStack_120,"fatload usb 0%s 0x%x %s %x",pcVar4,uVar3,"GEMINI_PACK.BIN",0x400);
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        iVar8 = FUN_00f0a0c4(auStack_120,0);
        if (iVar8 == 0) {
          FUN_00f57d7c(&local_124,&DAT_00f5e86d);
          goto LAB_00f1d3fc;
        }
        iVar8 = FUN_00f1c740();
      } while ((iVar8 == 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
      iVar1 = 2;
      do {
        if (DAT_00f72c1c == '\0') {
          pcVar4 = ":0";
        }
        else {
          pcVar4 = ":auto";
        }
        FUN_00f58d88(auStack_120,"fatload usb 1%s 0x%x %s %x",pcVar4,uVar3,"GEMINI_PACK.BIN",0x400);
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        iVar8 = FUN_00f0a0c4(auStack_120,0);
        if (iVar8 == 0) {
          puVar5 = &DAT_00f5e86d;
          goto LAB_00f1d384;
        }
        iVar8 = FUN_00f1c740();
      } while ((iVar8 == 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
      FUN_00f58d88(auStack_120,"mmc dev 0");
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      FUN_00f0a0c4(auStack_120,0);
      FUN_00f58d88(auStack_120,"mmc start");
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      FUN_00f0a0c4(auStack_120,0);
      FUN_00f58d88(auStack_120,"fatload mmc 0 0x%x %s %x",uVar3,"GEMINI_PACK.BIN",0x400);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      iVar1 = FUN_00f0a0c4(auStack_120,0);
      if (iVar1 == 0) {
        puVar5 = &DAT_00f5e85e;
LAB_00f1d3f4:
        bVar6 = 0;
        FUN_00f57d7c(&local_124,puVar5);
      }
      else {
        FUN_00f58d88(auStack_120,"mmc dev 1");
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        FUN_00f0a0c4(auStack_120,0);
        FUN_00f58d88(auStack_120,"mmc start");
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        FUN_00f0a0c4(auStack_120,0);
        FUN_00f58d88(auStack_120,"fatload mmc 1 0x%x %s %x",uVar3,"GEMINI_PACK.BIN",0x400);
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        iVar1 = FUN_00f0a0c4(auStack_120,0);
        if (iVar1 == 0) {
          puVar5 = &DAT_00f5e85e;
LAB_00f1d384:
          FUN_00f57d7c(&local_124,puVar5);
          bVar6 = 1;
        }
        else {
          FUN_00f58d88(auStack_120,"nvm start");
          FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
          FUN_00f0a0c4(auStack_120,0);
          FUN_00f58d88(auStack_120,"fatload nvm 0 0x%x %s %x",uVar3,"GEMINI_PACK.BIN",0x400);
          FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
          iVar1 = FUN_00f0a0c4(auStack_120,0);
          if (iVar1 == 0) {
            puVar5 = &DAT_00f6780c;
            goto LAB_00f1d3f4;
          }
LAB_00f1d3fc:
          bVar6 = 0;
        }
      }
      FUN_00f1a278(uVar3);
      iVar1 = FUN_00f1c758(&local_124,bVar6);
      if (iVar1 != -1) goto LAB_00f1d4a8;
LAB_00f1d41c:
      FUN_00f19ce4("SHOW FAIL LOGO\n");
      FUN_00f2f19c();
      FUN_00f1bc10();
    }
    else {
      if (uVar7 == 1) {
        puVar5 = &DAT_00f5e85e;
      }
      else if (uVar7 == 2) {
        puVar5 = &DAT_00f6780c;
      }
      else {
        puVar5 = &DAT_00f5e86d;
      }
      FUN_00f57d7c(&local_124,puVar5);
      iVar1 = FUN_00f1c758(&local_124,DAT_00f97a2c & 0xf);
      if (iVar1 == -1) goto LAB_00f1d41c;
      bVar6 = DAT_00f97a2c & 0xf;
LAB_00f1d4a8:
      FUN_00f58d88(auStack_120,"ispsp update %s %d",&local_124,bVar6);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      DAT_00f97a45 = DAT_00f97a45 + 1;
      FUN_00f07784(0,0x20,&DAT_00f97a2c);
      if (5 < DAT_00f97a45) {
        DAT_00f97a45 = 0;
        FUN_00f07784(0,0x20,&DAT_00f97a2c);
        FUN_00f2f218();
        FUN_00f0ccf8();
      }
      FUN_00f0a0c4("setenv isp_update_cancel",0);
      iVar1 = FUN_00f0a0c4(auStack_120,0);
      if (iVar1 == 0) {
        FUN_00f1bc10();
        FUN_00f2f168();
      }
      else {
        iVar1 = FUN_00f196d0("isp_update_cancel",0);
        if (iVar1 != 0) {
          FUN_00f0a0c4("setenv isp_in_progress",0);
          FUN_00f0a0c4("setenv isp_update_cancel",0);
          FUN_00f0a0c4("saveenv",0);
          FUN_00f1bc10();
        }
        FUN_00f2f19c();
      }
      FUN_00f33e44();
    }
    FUN_00f5825c(3000);
    FUN_00f58d88(auStack_120,"reset");
    FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
    FUN_00f0a0c4(auStack_120,0);
  }
  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) goto LAB_00f1d8c8;
  local_124 = 0;
  local_12c = 0;
  local_128 = 0;
  FUN_00f58d88(auStack_120,"nand getaddr %s 0x%x","runtime_cfg");
  iVar1 = FUN_00f0a0c4(auStack_120,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00f300c0("runtime_cfg","MP_EXTEN.bin",&local_12c,&local_128);
    iVar8 = local_128;
    if (-1 < iVar1) {
      FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",0x2c1cc00,local_124,local_128,
                   local_12c);
      iVar1 = FUN_00f0a0c4(auStack_120,0);
      if (iVar1 != 0) {
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        FUN_00f19ce4("ERROR: %s nand read failed, addr = 0x%x, %d\n","MP_EXTEN.bin",0x2c1cc00,iVar1)
        ;
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
      }
      iVar1 = FUN_00f300c0("runtime_cfg","ITU_EXTEN.bin",&local_12c,&local_128);
      iVar2 = local_128;
      if (iVar1 < 0) {
LAB_00f1d690:
        pcVar4 = "%s %s  %d, Error: get_file_info_from_partition fail\n";
        goto LAB_00f1d694;
      }
      iVar9 = local_128 + 0x2c1cc00;
      FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",iVar9,local_124,local_128,
                   local_12c);
      iVar1 = FUN_00f0a0c4(auStack_120,0);
      if (iVar1 != 0) {
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        FUN_00f19ce4("ERROR: %s nand read failed, addr = 0x%x, %d\n","ITU_EXTEN.bin",iVar9,iVar1);
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
      }
      if (0x1400 < (uint)(iVar2 + iVar8)) {
        FUN_00f19ce4("DSP MP_EXTEN and ITU_EXTEN total size bigger than 5k bytes\n");
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar1 = FUN_00f300c0("runtime_cfg","MP.bin",&local_12c,&local_128);
      iVar8 = local_128;
      if (iVar1 == 0) {
        FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",0x2c1e000,local_124,local_128,
                     local_12c);
        iVar1 = FUN_00f0a0c4(auStack_120,0);
        if (iVar1 != 0) {
          FUN_00f19ce4("ERROR: %s nand read failed, addr = 0x%x, %d\n","MP.bin",0x2c1e000);
          FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        }
        iVar2 = local_128;
        iVar1 = FUN_00f300c0("runtime_cfg","ITU.bin",&local_12c,&local_128);
        iVar9 = local_128;
        if (-1 < iVar1) {
          FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",iVar2 + 0x2c1e000,local_124,
                       local_128,local_12c);
          iVar1 = FUN_00f0a0c4(auStack_120,0);
          if (iVar1 != 0) {
            FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
            FUN_00f19ce4("ERROR: %s nand read failed, addr = 0x%x, %d\n","ITU.bin",iVar2 + 0x2c1e000
                         ,iVar1);
            FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
          }
          if (0x400 < (uint)(iVar9 + iVar8)) {
            FUN_00f19ce4("DSP MP and ITU total size bigger than 1024 bytes\n");
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar1 = FUN_00f300c0("runtime_cfg","DPS.bin",&local_12c,&local_128);
          if (-1 < iVar1) {
            FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",0x2c1e400,local_124,
                         local_128,local_12c);
            iVar1 = FUN_00f0a0c4(auStack_120,0);
            if (iVar1 != 0) {
              FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
              FUN_00f19ce4("ERROR: %s nand read failed, addr = 0x%x, %d\n","DPS.bin",0x2c1e400,iVar1
                          );
              FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
            }
            goto LAB_00f1d8c8;
          }
          goto LAB_00f1d690;
        }
      }
    }
    FUN_00f19ce4("get_file_info_from_partition fail\n");
  }
  else {
    pcVar4 = "%s %s  %d, Error: nand getaddr fail\n";
LAB_00f1d694:
    FUN_00f19ce4(pcVar4 + 0x12);
  }
  if (iVar1 != 0) {
    FUN_00f19ce4("dsp_read_parameter_from_nand fail\n");
    FUN_00f2ffa8("runtime_cfg");
  }
LAB_00f1d8c8:
  FUN_00f1ce20();
  iVar1 = FUN_00f05c20("CVBS_Sel",&local_130);
  if (iVar1 != 0) {
    local_130 = 0;
  }
  FUN_00f58d88(auStack_120,"nand read 0x%x %s 0x%x",0x2cb6c00,&DAT_00f67a79,0x1400);
  iVar1 = FUN_00f0a0c4(auStack_120,0);
  if (iVar1 != 0) {
    FUN_00f2ffa8("video in");
  }
  return;
}
