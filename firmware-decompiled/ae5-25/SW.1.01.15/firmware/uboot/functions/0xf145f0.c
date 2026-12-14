// 功能：处理 setexpr 命令，解析表达式及运算符，完成计算后更新对应环境变量。
// 名称：FUN_00f145f0
// 地址：0xf145f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f145f0(uint cmd,uint flag,uint argc,uint argv)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;

  bVar6 = SBORROW4(argc,4);
  iVar3 = argc - 4;
  if (argc != 4) {
    bVar6 = SBORROW4(argc,2);
    iVar3 = argc - 2;
  }
  if ((argc == 4 || argc == 2) || iVar3 < 0 != bVar6) {
    return -1;
  }
  uVar2 = FUN_00f0abf4(*(undefined4 *)argv,4);
  uVar7 = FUN_00f14594(*(undefined4 *)(argv + 8),uVar2);
  uVar5 = (uint)uVar7;
  if (argc == 3) {
    uVar2 = *(undefined4 *)(argv + 4);
  }
  else {
    if (argc != 5) {
      return -1;
    }
    iVar3 = FUN_00f57ed8(*(undefined4 *)(argv + 0xc),(int)((ulonglong)uVar7 >> 0x20));
    if (iVar3 != 1) {
      return -1;
    }
    uVar4 = FUN_00f14594(*(undefined4 *)(argv + 0x10),uVar2);
    bVar1 = **(byte **)(argv + 0xc);
    if (bVar1 == 0x2b) {
      uVar5 = uVar4 + uVar5;
    }
    else if (bVar1 < 0x2c) {
      if (bVar1 == 0x26) {
        uVar5 = uVar4 & uVar5;
      }
      else if (bVar1 == 0x2a) {
        uVar5 = uVar5 * uVar4;
      }
      else {
        if (bVar1 != 0x25) goto LAB_00f1470c;
        FUN_00f59054(uVar5);
        uVar5 = extraout_r1;
      }
    }
    else if (bVar1 == 0x2f) {
      uVar5 = FUN_00f58e68(uVar5,uVar4);
    }
    else if (bVar1 < 0x30) {
      if (bVar1 != 0x2d) {
LAB_00f1470c:
        FUN_00f19ce4(DAT_00f1472c,uVar4);
        return 1;
      }
      uVar5 = uVar5 - uVar4;
    }
    else if (bVar1 == 0x5e) {
      uVar5 = uVar4 ^ uVar5;
    }
    else {
      if (bVar1 != 0x7c) goto LAB_00f1470c;
      uVar5 = uVar4 | uVar5;
    }
    uVar2 = *(undefined4 *)(argv + 4);
  }
  FUN_00f1927c(uVar2,uVar5);
  return 0;
}
