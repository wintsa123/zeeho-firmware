// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7bb78、FUN_ram_02e6869e、s、FUN_ram_02d7b67c，使用字符串 "[CDDA_RIP]%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7bc08
// 地址：0x2d7bc08
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7bc08(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d7bb78();
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x2fa,"_CDDA_Rip_PreCheck");
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200) = 1;
    uVar2 = 8;
  }
  FUN_ram_02d7b67c(uVar2);
  return iVar1;
}
