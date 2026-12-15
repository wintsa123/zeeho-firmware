// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02d1c776，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1a5dc
// 地址：0x2d1a5dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a5dc(int param_1)

{
  int iVar1;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  iVar1 = FUN_ram_02d1c776(unaff_gp + -0x1ac40,param_1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("error!func : %s, line : %d\n","GL_MutexDelete",199);
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    while (FUN_ram_02e687de(), *(char *)(param_1 + 0x28) != '\0') {
      FUN_ram_02e687ea();
      FUN_ram_02d1aff2(10);
      FUN_ram_02d1a55c(param_1);
    }
    FUN_ram_02e68b9a(param_1 + 0x28);
    FUN_ram_02e687ea();
  }
  else {
    FUN_ram_02e68b9a(param_1 + 0x28);
  }
  FUN_ram_02e6a23e(param_1);
  return 0;
}
