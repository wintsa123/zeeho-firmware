// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f0784c、FUN_00f08264、FUN_00f1927c，使用字符串 "Device %d:"，并访问全局量 DAT_00f9801c，根据条件分支处理。
// 名称：FUN_00f12dec
// 地址：0xf12dec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f12dec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = param_1 * 0xb8;
  iVar3 = *(int *)(&DAT_00f9801c + iVar1);
  FUN_00f19ce4("Device %d: ",param_1);
  if (1 < *(int *)(iVar3 + 0x70)) {
    FUN_00f19ce4(&DAT_00f6435d);
  }
  FUN_00f19ce4("%s, sector size %u KiB\n",*(undefined4 *)(&DAT_00f97f9c + iVar1),
               *(uint *)(&DAT_00f97f88 + iVar1) >> 10);
  FUN_00f19ce4("  Page size  %8d b\n",*(undefined4 *)(&DAT_00f97f8c + iVar1));
  FUN_00f19ce4("  OOB size   %8d b\n",*(undefined4 *)(&DAT_00f97f90 + iVar1));
  FUN_00f19ce4("  Erase size %8d b\n",*(undefined4 *)(&DAT_00f97f88 + iVar1));
  uVar2 = FUN_00f0784c(iVar1 + 0xf97f78);
  FUN_00f19ce4("  bblk sect size %u b\n",uVar2);
  FUN_00f08264(iVar1 + 0xf97f78);
  FUN_00f1927c("nand_writesize",*(undefined4 *)(&DAT_00f97f8c + iVar1));
  FUN_00f1927c("nand_oobsize",*(undefined4 *)(&DAT_00f97f90 + iVar1));
  FUN_00f1927c("nand_erasesize",*(undefined4 *)(&DAT_00f97f88 + iVar1));
  FUN_00f1927c("nand_chipsize",*(undefined4 *)(&DAT_00f97f80 + iVar1));
  return;
}
