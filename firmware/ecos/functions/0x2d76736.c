// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d75ab4、FUN_ram_02d757ac、FUN_ram_02db36ac、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理。
// 名称：FUN_ram_02d76736
// 地址：0x2d76736
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d76736(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
  FUN_ram_02d757ac(0);
  iVar1 = FUN_ram_02db36ac(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc7b,"_CDDA_NAV_StopProcess_Rip");
  }
  return;
}
