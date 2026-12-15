// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02d1c776，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1ad52
// 地址：0x2d1ad52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ad52(int param_1)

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
  iVar1 = FUN_ram_02d1c776(unaff_gp + -0x1ac30,param_1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("GL_SemaphoreDelete error!func : %s, line : %d\n","GL_SemaphoreDelete",0x46);
  }
  FUN_ram_02e68b3a(param_1 + 0x2c);
  FUN_ram_02e6a23e(param_1);
  return 0;
}
