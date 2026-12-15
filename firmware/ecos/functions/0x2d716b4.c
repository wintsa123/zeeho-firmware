// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6e9e4、FUN_ram_02e6869e、FUN_ram_02d1aff2、FUN_ram_02d6ec8a、FUN_ram_02d6cbce，使用字符串 "[UOP]: Invalid UO @Line [%d] "，并访问全局量 LAB_ram_02d7170e，按多分支选择处理路径。
// 名称：FUN_ram_02d716b4
// 地址：0x2d716b4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d716b4(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  byte local_32;
  char local_31;

  local_32 = 0;
  iVar3 = 0x3e9;
  while (iVar1 = FUN_ram_02d6e9e4(), 1 < iVar1 + 1U) {
    if (iVar1 != 1) {
      FUN_ram_02e6869e("[UOP]: Invalid UO @Line [%d]\n",0x5e3);
      goto LAB_ram_02d7170e;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_ram_02e6869e("[UOP]: Invalid UO @Line [%d]\n",0x5d9);
      return 4;
    }
    FUN_ram_02d1aff2(5);
  }
  if (iVar1 == -1) {
    return -4;
  }
LAB_ram_02d7170e:
  iVar3 = FUN_ram_02d6ec8a();
  if (iVar3 != 0) {
    return 4;
  }
  FUN_ram_02d6cbce(&local_32);
  switch(param_1) {
  case 0:
  case 1:
    if (local_32 != 2) goto LAB_ram_02d7176c;
    break;
  case 2:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
  case 0x11:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x19:
LAB_ram_02d7176c:
    if (1 < local_32 - 4) goto switchD_ram_02d71738_caseD_16;
    break;
  case 3:
  case 5:
    if (local_32 != 4) goto switchD_ram_02d71738_caseD_16;
    break;
  case 4:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
    if (local_32 != 2) goto switchD_ram_02d71738_caseD_16;
    break;
  case 6:
  case 0x18:
    if (local_32 != 5) goto switchD_ram_02d71738_caseD_16;
    break;
  case 0x16:
    goto switchD_ram_02d71738_caseD_16;
  default:
    FUN_ram_02e6869e("[-VR/UOP] unsupport cmd [0x%x], Plz check Cmd\n",param_1);
    goto switchD_ram_02d71738_caseD_16;
  }
  iVar3 = FUN_ram_02d6df3e();
  if ((iVar3 == 0) || ((1 < param_1 && (param_1 != 0xf)))) {
LAB_ram_02d71830:
    iVar1 = (*(code *)(&PTR_FUN_ram_02d6fdce_ram_02e97ad4)[param_1])
                      (param_2,param_3,(&PTR_FUN_ram_02d6fdce_ram_02e97ad4)[param_1]);
LAB_ram_02d71844:
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[-VR/UOP] : DVDMINUSVR_IF_SUCCESSFUL\n");
      return 0;
    }
  }
  else {
    iVar3 = FUN_ram_02d6cba2();
    iVar1 = FUN_ram_02d6d020(&local_31);
    if (iVar1 == 0) {
      if (((((param_1 != 0) && (param_1 != 0xf)) || (local_31 != '\0')) &&
          (((param_1 != 1 && (param_1 != 0x10)) || (local_31 != '\x01')))) ||
         (*(byte *)(iVar3 + 0x88) != param_2)) {
        iVar3 = FUN_ram_02d6df64(iVar3 + 0x88);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x64a,"DVDVR_Dispatch_Cmd_Process")
          ;
          return iVar3;
        }
        goto LAB_ram_02d71830;
      }
      iVar1 = FUN_ram_02d715ca();
      goto LAB_ram_02d71844;
    }
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      pcVar2 = "[-VR/UOP] : DVDMINUSVR_IF_WARNING_CMD_PROHIBITED\n";
    }
    else if (iVar1 == 3) {
      pcVar2 = "[-VR/UOP] : DVDMINUSVR_IF_WARNING_PARAMETER_INVALID\n";
    }
    else {
      if (iVar1 != 4) {
        FUN_ram_02e6869e("[-VR/UOP] : ERR (%d)\n",iVar1);
        return iVar1;
      }
      pcVar2 = "[-VR/UOP] : DVDMINUSVR_IF_WARNING_SYSTEM_BUSY\n";
    }
    FUN_ram_02e6869e(pcVar2);
    return iVar1;
  }
switchD_ram_02d71738_caseD_16:
  FUN_ram_02e6869e("[-VR/UOP] : DVDMINUSVR_IF_WARNING_CMD_INVALID \n");
  return 1;
}
