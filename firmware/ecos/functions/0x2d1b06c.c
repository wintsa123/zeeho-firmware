// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e688b8，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1b06c
// 地址：0x2d1b06c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b06c(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  int unaff_lp;
  int local_14;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e688b8();
  local_14 = FUN_ram_02e688fa();
  if (local_14 != 0) {
    local_14 = local_14 + -0x128;
    iVar1 = FUN_ram_02d1c776(unaff_gp + -0x1ac2c);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("%s: untracked th=%x\n","GL_TaskSelfDelete",local_14);
    }
    iVar1 = 0xb;
    *(undefined4 *)(local_14 + 4) = 0;
    while ((iVar2 = FUN_ram_02d1a954(*(undefined4 *)(unaff_gp + -0x1e2d4),&local_14,4), iVar2 != 0
           && (iVar1 = iVar1 + -1, iVar1 != 0))) {
      FUN_ram_02d1aff2(5);
      FUN_ram_02e6869e("resend kill\n");
    }
    FUN_ram_02e6883c();
    FUN_ram_02e6869e("never be here\n");
  }
  return 0;
}
