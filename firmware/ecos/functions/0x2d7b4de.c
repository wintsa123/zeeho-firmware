// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d77b18、FUN_ram_02d7b44c、FUN_ram_02e6869e、s、FUN_ram_02d1aff2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7b4de
// 地址：0x2d7b4de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b4de(int param_1)

{
  int iVar1;
  int unaff_gp;

  while (*(char *)(param_1 + 0x10) == '\0') {
    iVar1 = FUN_ram_02d77b18(param_1 + 0x18);
    if (iVar1 == 0) {
      if (*(char *)(*(int *)(unaff_gp + -0x1ccc) + 0x3c) != '\0') {
        FUN_ram_02d7b44c(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x158,"_CDDA_CDG_MainRoutine");
    }
    FUN_ram_02d1aff2(0x1e);
  }
  FUN_ram_02e6869e("[CDG]CDG main routine is exiting..\n");
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 8));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 4));
  FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x1cc8));
  FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x1ccc));
  *(undefined4 *)(unaff_gp + -0x1cc8) = 0;
  *(undefined4 *)(unaff_gp + -0x1ccc) = 0;
  FUN_ram_02d1a134();
  return;
}
