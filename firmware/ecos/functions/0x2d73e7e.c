// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02e6a06c，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73e7e
// 地址：0x2d73e7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73e7e(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 != 0) {
    FUN_ram_02e6a06c(*(undefined4 *)(param_1 + 0x28),param_2);
  }
  return;
}
