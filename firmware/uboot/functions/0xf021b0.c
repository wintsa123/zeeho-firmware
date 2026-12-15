// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0208c、FUN_00f02154、FUN_00f19ce4、FUN_00f58e68，使用字符串 "[SPI-NAND] Program fail @ 0x%08x "，并访问全局量 DAT_00f76878，根据条件分支处理。
// 名称：FUN_00f021b0
// 地址：0xf021b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f021b0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar1 = FUN_00f0208c(&DAT_00f76878);
  if ((uVar1 & 2) != 0) {
    FUN_00f02154();
  }
  if (DAT_00f775d0 == 0x10) {
    uVar5 = 0;
    if ((uVar1 & 8) == 0) goto LAB_00f02248;
    iVar4 = *(int *)(param_1 + 0x14);
    pcVar2 = "[SPI-NAND] Program fail @ 0x%08x\n";
  }
  else {
    if (DAT_00f775d0 != 0xd0) {
      uVar5 = 0;
      goto LAB_00f02248;
    }
    uVar5 = 0;
    if ((uVar1 & 4) == 0) goto LAB_00f02248;
    iVar4 = *(int *)(param_1 + 0x14);
    pcVar2 = "[SPI-NAND] Erase fail @ 0x%08x\n";
  }
  FUN_00f19ce4(pcVar2,DAT_00f775d4 * iVar4);
  uVar5 = DAT_00f775d4;
  iVar4 = *(int *)(param_1 + 0x14);
  uVar3 = FUN_00f58e68(*(undefined4 *)(param_1 + 0x10),iVar4);
  if (uVar3 <= uVar5) {
    DAT_00f76870 = uVar5 * iVar4;
  }
  uVar5 = 1;
LAB_00f02248:
  if ((uVar1 & 1) == 0) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0;
  }
  if ((DAT_00f77602 & 0x38) == 0) {
    uVar3 = 0x80;
  }
  else {
    uVar3 = 0;
  }
  return uVar1 | uVar5 | uVar3;
}
