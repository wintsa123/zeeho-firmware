// 功能：处理 nboot 命令，解析 NAND 启动设备和镜像来源，检查介质类型后转入镜像读取流程。
// 名称：FUN_00f131ac
// 地址：0xf131ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f131ac(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 uStack_21;
  int local_20;
  char *local_1c;

  if (1 < (int)argc) {
    if (argc == 2) {
      pcVar6 = *(char **)(argv + 4);
    }
    else {
      pcVar6 = *(char **)(argv + 8);
    }
    FUN_00f58b4c(pcVar6,&local_1c,0x10);
    if ((*pcVar6 == '\0') || (flag = extraout_r1, *local_1c != '\0')) {
      uVar7 = FUN_00f11e88();
      flag = (uint)((ulonglong)uVar7 >> 0x20);
      if (((int)uVar7 == 0) &&
         (flag = FUN_00f11cc8(pcVar6,&local_20,&uStack_21,&local_1c), flag == 0)) {
        if (*(char *)(*(int *)(local_20 + 8) + 8) != '\x02') {
          FUN_00f19c9c(DAT_00f133ec);
          return 1;
        }
        if (3 < (int)argc) goto switchD_00f132a8_default;
        if (argc == 3) {
          uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10,2);
        }
        else {
          uVar5 = 0x3600000;
        }
        uVar3 = *(undefined4 *)argv;
        iVar2 = (uint)*(byte *)(*(int *)(local_20 + 8) + 9) * 0xb8 + DAT_00f133f0;
        uVar4 = *(undefined4 *)(local_1c + 0x18);
        goto LAB_00f133e0;
      }
    }
  }
  FUN_00f096ec(0x34,flag);
  switch(argc) {
  case 1:
    uVar5 = 0x3600000;
    iVar2 = FUN_00f19658(DAT_00f133f4);
    break;
  case 2:
    uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    iVar2 = FUN_00f19658(DAT_00f133f4);
    break;
  case 3:
    uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    iVar2 = *(int *)(argv + 8);
    break;
  case 4:
    uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    iVar2 = *(int *)(argv + 8);
    uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    goto LAB_00f13358;
  default:
switchD_00f132a8_default:
    FUN_00f096ec(0xffffffcb);
    return -1;
  }
  uVar4 = 0;
LAB_00f13358:
  FUN_00f096ec(0x35);
  if (iVar2 == 0) {
    FUN_00f19c9c(DAT_00f133f8);
    uVar5 = 0xffffffca;
  }
  else {
    FUN_00f096ec(0x36);
    iVar1 = FUN_00f58b4c(iVar2,0,0x10);
    iVar2 = DAT_00f133f0;
    if ((iVar1 == 0) && (*(int *)(DAT_00f133f0 + 0x24) != 0)) {
      FUN_00f096ec(0x37);
      uVar3 = *(undefined4 *)argv;
LAB_00f133e0:
      iVar2 = FUN_00f12fe8(cmd,iVar2,uVar4,uVar5,uVar3);
      return iVar2;
    }
    FUN_00f19ce4(DAT_00f133fc);
    uVar5 = 0xffffffc9;
  }
  FUN_00f096ec(uVar5);
  return 1;
}
