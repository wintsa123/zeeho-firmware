// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dac4bc、FUN_ram_02dab6a6、FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02da8e94，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 LAB_ram_02dad4a6，按多分支选择处理路径。
// 名称：FUN_ram_02dac6f4
// 地址：0x2dac6f4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dac6f4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int local_38;
  int local_34;

  iVar9 = *(int *)(param_1 + 0x10);
  piVar8 = *(int **)(iVar9 + 0x2d814);
  if (piVar8[0x17] != 3) {
    return;
  }
  if (piVar8[1] != 0) {
    switch(*piVar8) {
    case 0:
    case 3:
      goto switchD_ram_02dac732_caseD_0;
    case 1:
    case 2:
      goto switchD_ram_02dac732_caseD_1;
    case 4:
      goto switchD_ram_02dac732_caseD_4;
    default:
      uVar6 = 0x17a;
      goto LAB_ram_02dad4a6;
    }
  }
  switch(*piVar8) {
  case 0:
  case 3:
switchD_ram_02dac732_caseD_0:
    FUN_ram_02dac4bc(param_1);
    return;
  case 1:
  case 2:
    FUN_ram_02dab6a6(param_1,piVar8 + 0xcf,piVar8 + 0xc9);
    if ((char)piVar8[0xca] == '\x01') {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,2);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x38d,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      iVar2 = local_34;
    }
    else {
      iVar2 = 0;
    }
    piVar8[0xd7] = iVar2;
    if (*(char *)((int)piVar8 + 0x31b) == '\x01') {
      iVar2 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,&DAT_ram_02e9e1e8);
      local_34 = iVar2;
    }
    else {
      iVar2 = 0;
    }
    piVar8[4] = iVar2;
    if (piVar8[0xd0] == 1) {
      if (*(byte *)(piVar8 + 0xd4) < 0xd) {
        puVar5 = &DAT_ram_02e9e2a8;
      }
      else {
        puVar5 = &DAT_ram_02e9e260;
      }
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,puVar5);
    }
    else {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3ae,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      if (local_34 != 0) {
        local_34 = 2;
      }
    }
    if (local_34 == 4) {
      *(undefined1 *)((int)piVar8 + 0x3fa) = 1;
      if (*(byte *)(piVar8 + 0xd4) < 0xd) {
        puVar5 = &DAT_ram_02e9e338;
      }
      else {
        puVar5 = &DAT_ram_02e9e2f0;
      }
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,puVar5);
      piVar8[3] = local_34;
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,6);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3ca,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      *(char *)((int)piVar8 + 0x3fb) = (char)local_34;
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,6);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3ce,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      *(char *)(piVar8 + 0xff) = (char)local_34;
    }
    else {
      piVar8[3] = local_34;
      *(undefined1 *)((int)piVar8 + 0x3fa) = 0;
    }
    if (piVar8[3] == 3) {
      FUN_ram_02ddad14(param_1,2,piVar8 + 0xef);
    }
    if (piVar8[0xd0] == 2) {
      FUN_ram_02ddad14(param_1,2,piVar8 + 0xf2);
    }
    FUN_ram_02ddad14(param_1,1,piVar8 + 0xec);
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",999,
                       "vc9DECPIC_UnpackPictureLayerPBAdvanced");
    }
    piVar8[0x100] = local_34;
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3eb,
                       "vc9DECPIC_UnpackPictureLayerPBAdvanced");
    }
    piVar8[0x104] = local_34;
    FUN_ram_02dab496(param_1,piVar8 + 0xcf,(int)piVar8 + 0x31d);
    if (*(char *)((int)piVar8 + 0x31e) == '\x01') {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3f3,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      *(char *)(piVar8 + 0xda) = (char)local_34;
      if (local_34 == 1) {
        iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,2);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x3f7,
                           "vc9DECPIC_UnpackPictureLayerPBAdvanced");
        }
        switch(local_34) {
        case 0:
          iVar2 = 0;
          break;
        case 1:
          iVar2 = 1;
          break;
        case 2:
          iVar2 = 2;
          break;
        case 3:
          iVar2 = 3;
          break;
        default:
          FUN_ram_02e6869e("[VC1] ERROR, %s:%d\n","vc9DECPIC_UnpackPictureLayerPBAdvanced",0x410);
          *(code **)(iVar9 + 8) = FUN_ram_02da8c64;
          FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6007);
          goto LAB_ram_02dad3c0;
        }
      }
      else {
        iVar2 = 4;
      }
      piVar8[0xdb] = iVar2;
    }
    else {
      piVar8[0xdb] = 0;
      *(undefined1 *)(piVar8 + 0xda) = 1;
    }
LAB_ram_02dad3c0:
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x428,
                       "vc9DECPIC_UnpackPictureLayerPBAdvanced");
    }
    uVar1 = 0;
    if (local_34 != 0) {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x431,
                         "vc9DECPIC_UnpackPictureLayerPBAdvanced");
      }
      if (local_34 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
    }
    *(undefined1 *)((int)piVar8 + 0x352) = uVar1;
    iVar9 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_34,1);
    if (iVar9 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x43d,
                       "vc9DECPIC_UnpackPictureLayerPBAdvanced");
    }
    *(char *)(piVar8 + 0xd5) = (char)local_34;
    if (8 < *(byte *)(piVar8 + 0xd4)) {
      uVar4 = (uint)*(byte *)((int)piVar8 + 799);
      goto LAB_ram_02dad48c;
    }
    break;
  case 4:
    goto switchD_ram_02dac732_caseD_4;
  default:
    uVar6 = 0x194;
LAB_ram_02dad4a6:
    FUN_ram_02e6869e("[VC1] ERROR, %s:%d\n","vc9DECPIC_ReadAdvancedPictureLayer",uVar6);
    *(code **)(iVar9 + 8) = FUN_ram_02da8c64;
    FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6005);
switchD_ram_02dac732_caseD_4:
    return;
  }
  goto LAB_ram_02dad48a;
switchD_ram_02dac732_caseD_1:
  piVar7 = piVar8 + 0xcf;
  FUN_ram_02dab6a6(param_1,piVar7,piVar8 + 0xc9);
  if ((char)piVar8[0xca] == '\x01') {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x24f,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
    iVar2 = local_38;
  }
  else {
    iVar2 = 0;
  }
  piVar8[0xd7] = iVar2;
  if ((piVar8[1] == 1) && (piVar8[0xd0] == 2)) {
    local_38 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,&DAT_ram_02e9e098);
    *(char *)(piVar8 + 0xe) = (char)local_38;
  }
  if (piVar8[1] == 2) {
    if (piVar7[*(byte *)((int)piVar8 + 0x15) + 1] == 1) {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x266,
                         "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
      }
      *(char *)((int)piVar8 + 0x39) = (char)local_38;
      if (local_38 == 0) {
        iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x26c,
                           "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
        }
        uVar1 = (undefined1)local_38;
        goto LAB_ram_02dac862;
      }
    }
    else {
      *(bool *)((int)piVar8 + 0x39) = piVar7[*(byte *)((int)piVar8 + 0x15) + 1] == 2;
    }
  }
  else {
    uVar1 = 0;
    *(undefined1 *)((int)piVar8 + 0x39) = 0;
LAB_ram_02dac862:
    *(undefined1 *)((int)piVar8 + 0x3a) = uVar1;
  }
  if (*(char *)((int)piVar8 + 0x31b) == '\x01') {
    iVar2 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,&DAT_ram_02e9e1e8);
    local_38 = iVar2;
  }
  else {
    iVar2 = 0;
  }
  piVar8[4] = iVar2;
  *(undefined1 *)(piVar8 + 0xfe) = 0;
  *(undefined1 *)((int)piVar8 + 0x3f9) = 0;
  if ((char)piVar8[199] != '\x01') goto switchD_ram_02dac8ce_caseD_0;
  local_38 = FUN_ram_02da8e94(*(undefined1 *)(iVar9 + 0x2d2cf),param_1,&DAT_ram_02e9e224);
  switch(local_38) {
  case 0:
    break;
  case 1:
    goto LAB_ram_02dac8e6;
  case 2:
    *(undefined1 *)(piVar8 + 0xfe) = 1;
    break;
  case 3:
    *(undefined1 *)(piVar8 + 0xfe) = 1;
LAB_ram_02dac8e6:
    *(undefined1 *)((int)piVar8 + 0x3f9) = 1;
    break;
  default:
    FUN_ram_02e6869e("[VC1] ERROR, %s:%d\n","vc9DECPIC_UnpackFieldPictureLayerPBAdvanced",0x2ab);
    *(code **)(iVar9 + 8) = FUN_ram_02da8c64;
    FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6006);
  }
switchD_ram_02dac8ce_caseD_0:
  if (piVar8[1] == 2) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*piVar8 == 2) {
      if (0xc < *(byte *)(piVar8 + 0xd4)) {
        puVar5 = &DAT_ram_02e9e2f0;
      }
      else {
        puVar5 = &DAT_ram_02e9e338;
      }
    }
    else if (0xc < *(byte *)(piVar8 + 0xd4)) {
      puVar5 = &DAT_ram_02e9e260;
    }
    else {
      puVar5 = &DAT_ram_02e9e2a8;
    }
    local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar2 + 0x2d2cf),param_1,puVar5);
    if (local_34 == 4) {
      if (*(byte *)(piVar8 + 0xd4) < 0xd) {
        puVar5 = &DAT_ram_02e9e338;
      }
      else {
        puVar5 = &DAT_ram_02e9e2f0;
      }
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar2 + 0x2d2cf),param_1,puVar5);
      piVar8[3] = local_34;
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar2 + 0x2d2cf),param_1,&DAT_ram_02e9e380);
      if (local_34 == 1) {
        *(undefined1 *)((int)piVar8 + 0x3fa) = 1;
        uVar1 = 0;
LAB_ram_02dac9e8:
        *(undefined1 *)((int)piVar8 + 0x3fd) = uVar1;
      }
      else {
        if (local_34 == 0) {
          uVar1 = 1;
          *(undefined1 *)((int)piVar8 + 0x3fa) = 1;
          goto LAB_ram_02dac9e8;
        }
        if (local_34 == 2) {
          *(undefined1 *)((int)piVar8 + 0x3fa) = 0;
          uVar1 = 1;
          goto LAB_ram_02dac9e8;
        }
        FUN_ram_02e6869e("[VC1] ERROR, %s:%d\n","vc9DECPIC_UnpackInterlaceMVModeParams",0x525);
        *(code **)(iVar2 + 8) = FUN_ram_02da8c64;
        FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6008);
      }
      iVar3 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_34,6);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x52d,
                         "vc9DECPIC_UnpackInterlaceMVModeParams");
      }
      if (*(char *)((int)piVar8 + 0x3fa) == '\x01') {
        *(char *)((int)piVar8 + 0x3fb) = (char)local_34;
      }
      else {
        *(char *)((int)piVar8 + 0x3fe) = (char)local_34;
      }
      iVar3 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_34,6);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x538,
                         "vc9DECPIC_UnpackInterlaceMVModeParams");
      }
      uVar1 = (undefined1)local_34;
      if (*(char *)((int)piVar8 + 0x3fa) == '\x01') {
        *(undefined1 *)(piVar8 + 0xff) = uVar1;
        if (*(char *)((int)piVar8 + 0x3fd) != '\x01') goto LAB_ram_02dacca4;
        iVar3 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_34,6);
        if (iVar3 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x544,
                           "vc9DECPIC_UnpackInterlaceMVModeParams");
        }
        *(char *)((int)piVar8 + 0x3fe) = (char)local_34;
        iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_34,6);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x547,
                           "vc9DECPIC_UnpackInterlaceMVModeParams");
        }
        uVar1 = (undefined1)local_34;
      }
    }
    else {
      piVar8[3] = local_34;
      uVar1 = 0;
      *(undefined1 *)((int)piVar8 + 0x3fa) = 0;
      *(undefined1 *)((int)piVar8 + 0x3fd) = 0;
      *(undefined1 *)((int)piVar8 + 0x3fb) = 0;
      *(undefined1 *)((int)piVar8 + 0x3fe) = 0;
      *(undefined1 *)(piVar8 + 0xff) = 0;
    }
    *(undefined1 *)((int)piVar8 + 0x3ff) = uVar1;
  }
  else {
    if (*piVar8 == 1) {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",700,
                         "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
      }
      if (local_38 == 1) {
        iVar2 = 3;
      }
      else {
        iVar2 = 2;
      }
      piVar8[3] = iVar2;
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x2c7,
                         "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
      }
      *(char *)((int)piVar8 + 0x3fa) = (char)local_38;
      if (local_38 == 1) {
        iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,6);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x2cc,
                           "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
        }
        *(char *)((int)piVar8 + 0x3fb) = (char)local_38;
        iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,6);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x2d0,
                           "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
        }
        *(char *)(piVar8 + 0xff) = (char)local_38;
      }
    }
    else {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x2d7,
                         "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
      }
      piVar8[3] = 2;
      *(undefined1 *)((int)piVar8 + 0x3fa) = 0;
    }
    if (*piVar8 == 2) {
      FUN_ram_02ddad14(param_1,2,piVar8 + 0xf2);
    }
    FUN_ram_02ddad14(param_1,1,piVar8 + 0xec);
  }
LAB_ram_02dacca4:
  if ((piVar8[1] == 2) && (*piVar8 == 2)) {
    FUN_ram_02ddad14(param_1,3,piVar8 + 0xf8);
  }
  if (piVar8[1] == 1) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
    if (iVar2 == 0) {
      uVar6 = 0x2f7;
      goto LAB_ram_02dacd0c;
    }
  }
  else {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,3);
    if (iVar2 == 0) {
      uVar6 = 0x2f2;
LAB_ram_02dacd0c:
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",uVar6,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
  }
  piVar8[0x101] = local_38;
  if (*(char *)((int)piVar8 + 0x39) == '\0') {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
    if (iVar2 == 0) {
      uVar6 = 0x2fe;
      goto LAB_ram_02dacd70;
    }
  }
  else {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,3);
    if (iVar2 == 0) {
      uVar6 = 0x303;
LAB_ram_02dacd70:
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",uVar6,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
  }
  piVar8[0x100] = local_38;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,3);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x308,
                     "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
  }
  piVar8[0x104] = local_38;
  if (piVar8[1] == 1) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x30e,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
    iVar2 = local_38;
  }
  else {
    iVar2 = 0;
  }
  piVar8[0x102] = iVar2;
  if ((piVar8[3] == 3) || ((*piVar8 == 2 && (piVar8[1] == 1)))) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x31a,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
    iVar2 = local_38;
  }
  else {
    iVar2 = 0;
  }
  piVar8[0x103] = iVar2;
  FUN_ram_02dab496(param_1,piVar7,(int)piVar8 + 0x31d);
  if (*(char *)((int)piVar8 + 0x31e) == '\x01') {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x327,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
    *(char *)(piVar8 + 0xda) = (char)local_38;
    if (local_38 == 1) {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,2);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x32b,
                         "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
      }
      switch(local_38) {
      case 0:
        iVar2 = 0;
        break;
      case 1:
        iVar2 = 1;
        break;
      case 2:
        iVar2 = 2;
        break;
      case 3:
        iVar2 = 3;
        break;
      default:
        FUN_ram_02e6869e("[VC1] ERROR, %s:%d\n","vc9DECPIC_UnpackFieldPictureLayerPBAdvanced",0x344)
        ;
        *(code **)(iVar9 + 8) = FUN_ram_02da8c64;
        FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6007);
        goto LAB_ram_02dacf58;
      }
    }
    else {
      iVar2 = 4;
    }
    piVar8[0xdb] = iVar2;
  }
  else {
    piVar8[0xdb] = 0;
    *(undefined1 *)(piVar8 + 0xda) = 1;
  }
LAB_ram_02dacf58:
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x35c,
                     "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
  }
  uVar1 = 0;
  if (local_38 != 0) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x365,
                       "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
    }
    if (local_38 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  *(undefined1 *)((int)piVar8 + 0x352) = uVar1;
  iVar9 = FUN_ram_02da8e76(*(undefined1 *)(iVar9 + 0x2d2cf),&local_38,1);
  if (iVar9 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x371,
                     "vc9DECPIC_UnpackFieldPictureLayerPBAdvanced");
  }
  *(char *)(piVar8 + 0xd5) = (char)local_38;
  if (*(byte *)(piVar8 + 0xd4) < 9) {
LAB_ram_02dad48a:
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)((int)piVar8 + 799);
  }
LAB_ram_02dad48c:
  piVar8[0xdd] = uVar4;
  return;
}
