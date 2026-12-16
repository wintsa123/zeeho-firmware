// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6ac52、FUN_ram_02d1acd0，使用字符串 "Disc_MainRoutine"，并访问全局量 DAT_ram_02e749e4，根据条件分支处理。
// 名称：FUN_ram_02d151e0
// 地址：0x2d151e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d151e0(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ad10) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e749e4,"Disc_MainRoutine",0x7c);
  }
  iVar1 = FUN_ram_02d1acd0("DISC_IF Semaphor",1,0,unaff_gp + -0x1ad10);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e74a24,"Disc_MainRoutine",0x80);
  }
  return;
}
