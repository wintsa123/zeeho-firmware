// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6a42c
// 地址：0x2e6a42c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a42c(int param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02e692d4();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","lock_me",unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e69da0(param_1 + 0x30);
  return;
}
