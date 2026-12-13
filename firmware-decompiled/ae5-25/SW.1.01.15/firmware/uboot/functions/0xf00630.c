// 功能：功能未能确认；可见对 _DAT_9c000400 执行掩码为 0xffff7dff 的按位与操作。
// 名称：FUN_00f00630
// 地址：0xf00630
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f00630(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_2 + 0x8000;
  FUN_00f19ce4("Leon IOP DCache=%08X    ");
  FUN_00f19ce4("Leon IOP ICache=%08X\n",uVar4);
  _DAT_9c000400 = _DAT_9c000400 & 0xffff7dff;
  FUN_00f5825c(2);
  _DAT_9c000400 = _DAT_9c000400 | 1;
  FUN_00f5825c(1);
  _DAT_9c000400 = _DAT_9c000400 | 1;
  FUN_00f5825c(1);
  _DAT_9c000054 = _DAT_9c000054 | 0x10;
  FUN_00f5825c(1);
  _DAT_9c000054 = _DAT_9c000054 & 0xffffffef;
  FUN_00f0572c(uVar4,param_2 + 0xa800);
  _DAT_9c000450 = uVar4 & 0xffff;
  _DAT_9c000454 = uVar4 >> 0x10;
  iVar5 = 0x1f5;
  FUN_00f05774(uVar4,param_2 + 0xa800);
  _DAT_9c000400 = _DAT_9c000400 & 0xfffffffe;
  do {
    if ((_DAT_9c000428 & 4) != 0) {
      pcVar1 = "IOP run!\n";
      _DAT_9c000428 = _DAT_9c000428 | 8;
      goto LAB_00f00784;
    }
    FUN_00f5825c(1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0;
  do {
    iVar3 = iVar5 + 1;
    FUN_00f19ce4("iop_data[%x]=%x  ",iVar5,*(undefined4 *)(&DAT_9c000400 + (iVar5 + 8) * 4));
    iVar5 = iVar3;
  } while (iVar3 != 0xc);
  piVar2 = (int *)(param_2 + 0x7ffc);
  iVar5 = 0;
  do {
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + *piVar2;
  } while (piVar2 != (int *)(param_2 + 0xa7fc));
  FUN_00f19ce4("IOP checksum=%08X\n",iVar5);
  pcVar1 = "wait IOP run\n";
LAB_00f00784:
  FUN_00f19ce4(pcVar1);
  return 1;
}
