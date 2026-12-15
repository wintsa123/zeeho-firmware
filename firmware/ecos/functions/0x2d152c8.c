// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dedc、FUN_ram_02d1bc92、FUN_ram_02d1bb92、FUN_ram_02e6de90、FUN_ram_02e6869e，使用字符串 "RBUS Monitor Intr Enable Error !! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d152c8
// 地址：0x2d152c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d152c8(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;

  FUN_ram_02e6dedc(0xa2,0,1);
  iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df20));
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df20)), iVar1 == 0))
  {
    FUN_ram_02e6de90(0xa2);
    FUN_ram_02e6dedc(0xa0,0,1);
    iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df08));
    if ((iVar1 == 0) && (iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df08)), iVar1 == 0)
       ) {
      FUN_ram_02e6de90(0xa0);
      FUN_ram_02e6dedc(0x92,0,1);
      iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df04));
      if ((iVar1 == 0) &&
         (iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df04)), iVar1 == 0)) {
        FUN_ram_02e6de90(0x92);
        FUN_ram_02e6dedc(0x3e,0,1);
        iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df58));
        if ((iVar1 == 0) &&
           (iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df58)), iVar1 == 0)) {
          FUN_ram_02e6de90(0x3e);
          FUN_ram_02e6dedc(0xa4,0,1);
          iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df1c));
          if (iVar1 == 0) {
            FUN_ram_02e6dedc(0x4c,1,1);
            iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df14));
            if (iVar1 == 0) {
              iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df14));
              if (iVar1 == 0) {
                return 0;
              }
              pcVar2 = "RBUS Monitor Intr Enable Error !!\n";
            }
            else {
              pcVar2 = "RBUS Monitor Intr Attach Error !!\n";
            }
            FUN_ram_02e6869e(pcVar2);
          }
        }
      }
    }
  }
  return 0xffffffff;
}
