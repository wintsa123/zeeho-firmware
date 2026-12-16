// 功能：处理 nvmload 命令，解析设备和文件，按需读取默认加载参数，完成后保存文件大小。
// 名称：FUN_00f30858
// 地址：0xf30858
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f30858(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 auStack_118 [256];

  if (5 < argc - 2) {
    return -1;
  }
  if ((int)argc < 4) {
    iVar1 = FUN_00f19658(DAT_00f309f0);
    if (iVar1 == 0) {
      iVar1 = 0x3600000;
    }
    else {
      iVar1 = FUN_00f58b4c(iVar1,0,0x10);
    }
  }
  else {
    iVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    if (argc != 4) goto LAB_00f308e0;
  }
  iVar2 = FUN_00f19658(DAT_00f309f4);
  if (iVar2 == 0) {
    FUN_00f19c9c(DAT_00f309f8);
    return 1;
  }
LAB_00f308e0:
  FUN_00f58d88(auStack_118,DAT_00f309fc,DAT_00f30a00);
  if ((int)argc < 6) {
    uVar6 = 0;
    uVar3 = uVar6;
  }
  else {
    uVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 0x14),0,0x10);
    if (argc == 7) {
      uVar6 = FUN_00f58b4c(*(undefined4 *)(argv + 0x18),0,0x10);
    }
    else {
      uVar6 = 0;
    }
  }
  uVar4 = FUN_00f005d0(0);
  uVar8 = 0;
  iVar2 = FUN_00f46bc0(auStack_118,iVar1,uVar3);
  iVar5 = FUN_00f005d0(uVar4);
  if (iVar2 < 1) {
    return 1;
  }
  if (iVar1 != 0x2400000) {
    FUN_00f19ce4(DAT_00f30a04,iVar2,iVar5);
    if (iVar5 != 0) {
      FUN_00f19c9c(DAT_00f30a08);
      uVar7 = FUN_00f59d50((int)((longlong)iVar2 * 1000),
                           (int)((ulonglong)((longlong)iVar2 * 1000) >> 0x20),iVar5,0,uVar6,uVar8);
      FUN_00f57820((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_00f30a0c);
      FUN_00f19c9c(DAT_00f30a10);
    }
    FUN_00f19c9c(DAT_00f30a14);
  }
  FUN_00f1927c(DAT_00f30a18,iVar2);
  return 0;
}
