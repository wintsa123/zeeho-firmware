// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f196d0、FUN_00f19ce4、FUN_00f0a0c4，使用字符串 "mtdparts_spread_required"，根据条件分支处理。
// 名称：FUN_00f22028
// 地址：0xf22028
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f22028(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = FUN_00f196d0("mtdparts_spread_required",0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00f19ce4(
              "\n\nThis is the first time of booting after NAND programming, need to adjust mtdparts:\n\n"
              );
  FUN_00f19ce4("Current mtdparts:\n");
  FUN_00f0a0c4("mtdparts",0);
  FUN_00f19ce4("\n\nAdjust mtdparts ...\n");
  FUN_00f0a0c4("mtdparts spread",0);
  FUN_00f19ce4("\n\nAdjusted mtdparts:\n");
  FUN_00f0a0c4("mtdparts",0);
  FUN_00f0a0c4("setenv mtdparts_spread_required 0x00 && saveenv\n",0);
  FUN_00f19ce4("\n\nReset system ...\n\n");
  FUN_00f0a0c4("reset",0,extraout_r2,in_r3);
  return;
}
