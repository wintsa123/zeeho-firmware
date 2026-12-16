// 功能：处理 bootsp 命令，读取 Sunplus 启动信息和升级状态，按启动模式选择镜像处理路径。
// 名称：FUN_00f1c17c
// 地址：0xf1c17c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1c17c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_r9;
  int local_128 [4];
  char acStack_118 [256];

  FUN_00f19ce4("bootinfo ver:%08x hw_bootmode:%08x gbootRom_boot_mode:%08x\n",_DAT_9e839400,
               _DAT_9e839404,_DAT_9e839408);
  iVar6 = _DAT_9e839408;
  if (param_3 == 1) {
    iVar1 = FUN_00f19658("isp_in_progress");
    if (iVar1 != 0) {
      FUN_00f19ce4("Something wrong in last ISP.\n");
      return 0xffffffff;
    }
    uVar8 = 0;
    if (iVar6 == 0xf) {
      uVar8 = 1;
LAB_00f1c620:
      iVar6 = 0;
    }
    else {
      if (iVar6 != 7) {
        if (iVar6 == 0x45) {
          iVar6 = 2;
          uVar5 = _DAT_9e839414;
        }
        else {
          if (iVar6 != 0x43) {
            FUN_00f19ce4("warning: boot mode is unknown\n");
            goto LAB_00f1c61c;
          }
          iVar6 = 3;
          uVar5 = 0;
        }
        uVar7 = 3;
        goto LAB_00f1c324;
      }
      iVar6 = 1;
    }
    uVar5 = 0;
    uVar7 = uVar5;
  }
  else {
    if (param_3 < 2) {
LAB_00f1c61c:
      uVar8 = 0;
      goto LAB_00f1c620;
    }
    uVar4 = *(undefined4 *)(param_4 + 4);
    iVar6 = FUN_00f57e40(uVar4,"all");
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      iVar6 = FUN_00f57e40(uVar4,"linux");
      if (iVar6 == 0) {
        uVar7 = 1;
      }
      else {
        iVar6 = FUN_00f57e40(uVar4,"ecos");
        if (iVar6 == 0) {
          uVar7 = 2;
        }
        else {
          iVar6 = FUN_00f57e40(uVar4,&DAT_00f67317);
          if (iVar6 == 0) {
            uVar7 = 3;
          }
          else {
            iVar6 = FUN_00f57e40(uVar4,&DAT_00f66b46);
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            uVar7 = 4;
          }
        }
      }
    }
    if (param_3 == 2) {
      uVar5 = 0;
      uVar8 = 0;
      iVar6 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_4 + 8);
      iVar6 = FUN_00f57e40(uVar4,&DAT_00f63acc);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00f57e40(uVar4,"nand");
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = FUN_00f57e40(uVar4,&DAT_00f5e86d);
          if (iVar6 == 0) {
            iVar6 = 2;
          }
          else {
            iVar6 = FUN_00f57e40(uVar4,"sdcard");
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            iVar6 = 3;
          }
        }
      }
      if (param_3 == 3) {
        uVar5 = 0;
        uVar8 = uVar5;
      }
      else {
        uVar5 = 0;
        uVar2 = FUN_00f57e40(*(undefined4 *)(param_4 + 0xc),"verify");
        uVar8 = 1 - uVar2;
        if (1 < uVar2) {
          uVar8 = 0;
        }
      }
    }
  }
LAB_00f1c324:
  FUN_00f19ce4("flag os:%d media:%d verify:%d devport:%d\n",uVar7,iVar6,uVar8,uVar5);
  if (iVar6 == 0) {
    FUN_00f092e4(5,(_DAT_9e839408 == 0xf && _DAT_9e839410 == 2) + '\x01');
    if (uVar7 == 3) {
LAB_00f1c398:
      pcVar3 = "ispsp all mmc %d";
LAB_00f1c3a0:
      FUN_00f58d88(acStack_118,pcVar3,uVar5);
      FUN_00f19ce4(&DAT_00f5f7e8,acStack_118);
      iVar6 = FUN_00f0a0c4(acStack_118,0);
      if (iVar6 == 0) {
        FUN_00f2f168();
        if (_DAT_00f97a5c == 0) {
          return 0;
        }
        FUN_00f2fca0();
        return 0;
      }
      FUN_00f2f19c();
      FUN_00f5825c(1000);
      FUN_00f0a0c4("ispsp markbad4bcherr",0);
      iVar6 = FUN_00f19658("isp_force_to_abort");
      if (iVar6 != 0) {
        return 0;
      }
      pcVar3 = "reset";
      goto LAB_00f1c5e8;
    }
  }
  else if (uVar7 == 3) {
    if (iVar6 != 2) goto LAB_00f1c398;
    pcVar3 = "ispsp all usb %d";
    goto LAB_00f1c3a0;
  }
  if ((uVar7 & 0xfffffffd) == 0) {
    local_128[1] = 0x98100000;
    local_128[2] = 2;
    if (_DAT_00f979d8 == 0) {
      local_128[0] = iVar6;
      local_128[3] = uVar8;
      iVar1 = FUN_00f1bdf4(&DAT_00f673ad,0,local_128);
      if (0 < iVar1) {
        if (DAT_00f97a0b != '\0') {
          FUN_00f2ffa8("comp ecos");
          FUN_00f19c9c("warn: compressed ecos\n");
        }
        uVar5 = _DAT_00f97a00;
        FUN_00f09494();
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        FUN_00f19ce4("Run %s @0x%x (cpu1)\n",0xf97a0c,uVar5);
        FUN_00f056d4();
        FUN_00f19ce4("start addr : %08x, filled with %08x\n",&DAT_9e83f7f8,uVar5);
        _DAT_00f979d8 = 1;
        _DAT_9e83f7f8 = uVar5;
      }
    }
    else {
      local_128[0] = iVar6;
      local_128[3] = uVar8;
      FUN_00f19ce4("cpu1 has been loaded!\n");
    }
  }
  FUN_00f3029c();
  if (1 < uVar7) {
    return 0;
  }
  local_128[1] = 0x98600000;
  local_128[2] = 1;
  if (iVar6 == 1) {
    local_128[0] = iVar6;
    local_128[3] = uVar8;
    FUN_00f58d88(acStack_118,"nand read 0x%x kernel 0x%x",0x407fc0,0x40);
    iVar6 = FUN_00f0a0c4(acStack_118,0);
    if (iVar6 != 0) {
      FUN_00f2ffa8("linux");
    }
    FUN_00f58d88(acStack_118,"nand read 0x%x kernel 0x%x",0x407fc0,
                 (_DAT_00407fcc << 0x18 | (_DAT_00407fcc >> 8 & 0xff) << 0x10 |
                  (_DAT_00407fcc >> 0x10 & 0xff) << 8 | _DAT_00407fcc >> 0x18) + 0x40);
    iVar6 = FUN_00f0a0c4(acStack_118,0);
    if (iVar6 != 0) {
      FUN_00f2ffa8("linux");
    }
    FUN_00f1bc2c();
    FUN_00f19658("bootargs");
    FUN_00f08ce8();
    FUN_00f19ce4("Run Linux @ 0x%X\n",&SUB_00408000);
    FUN_00f05830();
    (*(code *)&SUB_00408000)(0,*(undefined4 *)(*unaff_r9 + 4),0x3500000);
    return 0;
  }
  local_128[0] = iVar6;
  local_128[3] = uVar8;
  iVar6 = FUN_00f1bdf4("Linux",0x3600000,local_128);
  if (iVar6 < 1) {
    return 0;
  }
  FUN_00f1bc2c();
  FUN_00f19ce4("Run linux @0x%x, image name: %s\n",0x3600040,0xf97a0c);
  FUN_00f05830();
  FUN_00f58d88(acStack_118,"bootz 0x%08x",0x3600040);
  pcVar3 = acStack_118;
LAB_00f1c5e8:
  FUN_00f0a0c4(pcVar3,0);
  return 0;
}
