// 功能：处理 read 命令，识别块设备及分区并转交块读取操作，报告设备无效或不支持。
// 名称：FUN_00f14438
// 地址：0xf14438
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f14438(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *local_74;
  int local_70;
  uint local_6c;

  if (argc != 6) {
    FUN_00f0a4dc();
    return 1;
  }
  uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 8),&local_74,0x10);
  iVar7 = 0;
  if (*local_74 == '\0') {
LAB_00f144a0:
    iVar2 = FUN_00f341cc(*(undefined4 *)(argv + 4),uVar1);
    if (iVar2 == 0) {
      FUN_00f19ce4(DAT_00f14588,*(undefined4 *)(argv + 4),uVar1);
      return 1;
    }
    uVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    iVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 0x10),0,0x10);
    iVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 0x14),0,0x10);
    if (iVar7 == 0) {
      local_6c = 0xffffffff;
      local_70 = 0;
    }
    else {
      iVar6 = FUN_00f34570(iVar2,iVar7,&local_70);
      if (iVar6 != 0) {
        uVar1 = DAT_00f1458c;
        goto LAB_00f1453c;
      }
    }
    if ((uint)(iVar5 + iVar4) <= local_6c) {
      (**(code **)(iVar2 + 100))(uVar1,local_70 + iVar4,iVar5,uVar3);
      return 0;
    }
    FUN_00f19ce4(DAT_00f14590);
  }
  else {
    if (*local_74 == ':') {
      local_74 = local_74 + 1;
      iVar7 = FUN_00f58b4c(local_74,0,0x10);
      goto LAB_00f144a0;
    }
    iVar7 = *(int *)(argv + 8);
    uVar1 = DAT_00f14584;
LAB_00f1453c:
    FUN_00f19ce4(uVar1,iVar7);
  }
  return 1;
}
