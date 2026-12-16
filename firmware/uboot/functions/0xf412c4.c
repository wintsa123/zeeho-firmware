// 功能：选择块设备和文件系统，补取缺省的 loadaddr 或 bootfile 后调用 0xf410d4 读取文件并统计耗时。
// 名称：FUN_00f412c4
// 地址：0xf412c4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4
FUN_00f412c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (5 < param_3 - 2U) {
    return 0xffffffff;
  }
  if (param_3 == 2) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_4 + 8);
  }
  iVar1 = FUN_00f40fac(*(undefined4 *)(param_4 + 4),uVar5,param_5,param_3 - 2U,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_3 < 4) {
    iVar1 = FUN_00f19658(DAT_00f41470);
    if (iVar1 == 0) {
      iVar1 = 0x3600000;
    }
    else {
      iVar1 = FUN_00f58b4c(iVar1,0,0x10);
    }
LAB_00f4135c:
    iVar2 = FUN_00f19658(DAT_00f41474);
    if (iVar2 == 0) {
      FUN_00f19c9c(DAT_00f41478);
      return 1;
    }
  }
  else {
    iVar1 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0xc),0,0x10);
    if (param_3 == 4) goto LAB_00f4135c;
    iVar2 = *(int *)(param_4 + 0x10);
    if (param_3 != 5) {
      uVar6 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0x14),0,0x10);
      if (param_3 == 7) {
        uVar5 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0x18),0,0x10);
      }
      else {
        uVar5 = 0;
      }
      goto LAB_00f413b4;
    }
  }
  uVar6 = 0;
  uVar5 = 0;
LAB_00f413b4:
  uVar3 = FUN_00f005d0(0);
  iVar2 = FUN_00f410d4(iVar2,iVar1,uVar5,uVar6);
  iVar4 = FUN_00f005d0(uVar3);
  if (iVar2 < 1) {
    return 1;
  }
  if (iVar1 != 0x2400000) {
    FUN_00f19ce4(DAT_00f4147c,iVar2,iVar4);
    if (iVar4 != 0) {
      FUN_00f19c9c(DAT_00f41480);
      iVar1 = FUN_00f58e68(iVar2,iVar4);
      FUN_00f57820(iVar1 * 1000,0,DAT_00f41484);
      FUN_00f19c9c(DAT_00f41488);
    }
    FUN_00f19c9c(DAT_00f4148c);
  }
  FUN_00f1927c(DAT_00f41490,iVar2);
  return 0;
}
