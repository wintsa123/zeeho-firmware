// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f58d88、FUN_00f57fa0、FUN_00f19ce4、FUN_00f0a0c4、FUN_00f083a8，使用字符串 "kernel"，并访问全局量 LAB_00f1be58，按多分支选择处理路径。
// 名称：FUN_00f1bdf4
// 地址：0xf1bdf4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f1bdf4(undefined4 param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [256];

  uVar6 = param_2;
  if (param_2 == 0) {
    uVar6 = 0x4100000;
  }
  if (param_3[2] == 1) {
    iVar8 = *param_3;
    pcVar5 = "kernel";
    pcVar3 = "uImage";
LAB_00f1be58:
    if (iVar8 == 1) {
      pcVar3 = pcVar5;
    }
    FUN_00f58d88(auStack_140,"%s",pcVar3);
  }
  else {
    if (param_3[2] == 2) {
      iVar8 = *param_3;
      pcVar5 = "ecos";
      pcVar3 = "ecos.img";
      goto LAB_00f1be58;
    }
    FUN_00f57fa0(auStack_140,0,0x20);
  }
  switch(*param_3) {
  case 0:
    FUN_00f19ce4("Load %s from NOR@0x%x\n",param_1,param_3[1]);
    uVar6 = param_3[1];
    goto LAB_00f1bf48;
  case 1:
    FUN_00f58d88(auStack_120,"nand read 0x%x %s 0x%x",uVar6,auStack_140,0x40);
    break;
  case 2:
  case 3:
    puVar7 = &DAT_00f5e86d;
    if (*param_3 == 2) {
      puVar4 = puVar7;
    }
    else {
      puVar4 = &DAT_00f5e85e;
    }
    FUN_00f58d88(auStack_120,"%s start",puVar4);
    FUN_00f0a0c4(auStack_120,0);
    if (*param_3 != 2) {
      puVar7 = &DAT_00f5e85e;
    }
    FUN_00f58d88(auStack_120,"fatload %s 0 0x%x /%s 0x%x",puVar7,uVar6,auStack_140,0x40);
    break;
  default:
    goto switchD_00f1be80_default;
  }
  FUN_00f0a0c4(auStack_120,0);
LAB_00f1bf48:
  FUN_00f083a8(&DAT_00f979ec,uVar6,0x40);
switchD_00f1be80_default:
  if ((_DAT_00f979ec << 0x18 | (_DAT_00f979ec >> 8 & 0xff) << 0x10 |
       (_DAT_00f979ec >> 0x10 & 0xff) << 8 | _DAT_00f979ec >> 0x18) == 0x27051956) {
    iVar8 = FUN_00f1b184(&DAT_00f979ec);
    if (iVar8 != 0) {
      if (param_2 == 0) {
        param_2 = _DAT_00f979fc << 0x18 | (_DAT_00f979fc >> 8 & 0xff) << 0x10 |
                  (_DAT_00f979fc >> 0x10 & 0xff) << 8 | _DAT_00f979fc >> 0x18;
      }
      FUN_00f083a8(param_2,&DAT_00f979ec,0x40);
      uVar6 = _DAT_00f979f8 << 0x18 | (_DAT_00f979f8 >> 8 & 0xff) << 0x10 |
              (_DAT_00f979f8 >> 0x10 & 0xff) << 8 | _DAT_00f979f8 >> 0x18;
      iVar8 = uVar6 + 0x40;
      FUN_00f19ce4("load data size=%u to 0x%p\n",uVar6,param_2);
      uVar1 = FUN_00f005d0(0);
      switch(*param_3) {
      case 0:
        FUN_00f083a8(param_2 + 0x40,param_3[1] + 0x40,uVar6);
        break;
      case 1:
        FUN_00f58d88(auStack_120,"nand read 0x%x %s 0x%x",param_2,auStack_140,iVar8);
        uVar1 = FUN_00f005d0(0);
        iVar2 = FUN_00f0a0c4(auStack_120,0);
        if (iVar2 != 0) {
          FUN_00f2ffa8(auStack_140);
        }
        break;
      case 2:
      case 3:
        puVar7 = &DAT_00f5e86d;
        if (*param_3 != 2) {
          puVar7 = &DAT_00f5e85e;
        }
        FUN_00f58d88(auStack_120,"fatload %s 0 0x%x /%s",puVar7,param_2,auStack_140);
        FUN_00f0a0c4(auStack_120,0);
      }
      iVar2 = FUN_00f005d0(uVar1);
      FUN_00f19ce4("%d bytes read in %lu ms",iVar8,iVar2);
      if (iVar2 != 0) {
        FUN_00f19c9c(&DAT_00f67275);
        uVar9 = FUN_00f59d50((int)((longlong)iVar8 * 1000),
                             (int)((ulonglong)((longlong)iVar8 * 1000) >> 0x20),iVar2,0);
        FUN_00f57820((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),&DAT_00f652a3);
        FUN_00f19c9c(&LAB_00f630e8_1);
      }
      FUN_00f19c9c(&DAT_00f61c7c);
      if (param_3[3] != 0) {
        uVar1 = FUN_00f005d0(0);
        iVar8 = FUN_00f1b1d0(param_2);
        if (iVar8 == 0) {
          pcVar3 = "corrupted image\n";
          goto LAB_00f1c0f0;
        }
        uVar1 = FUN_00f005d0(uVar1);
        FUN_00f19ce4("chksum takes %lu ms\n",uVar1);
      }
      return uVar6;
    }
    pcVar3 = "bad hcrc\n";
  }
  else {
    pcVar3 = "bad magic\n";
  }
LAB_00f1c0f0:
  FUN_00f19ce4(pcVar3);
  return 0xffffffff;
}
