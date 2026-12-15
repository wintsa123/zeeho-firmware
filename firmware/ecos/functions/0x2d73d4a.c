// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02d1b552、FUN_ram_02e6a016，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73d4a
// 地址：0x2d73d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73d4a(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == (int *)0x0)) ||
     (iVar1 = FUN_ram_02d1b552(0x60), iVar1 == 0)) {
    return 1;
  }
  FUN_ram_02e6a016(param_2,param_3,iVar1 + 0x28,iVar1 + 0x2c);
  FUN_ram_02d73d26(iVar1 + 4,param_1);
  *param_4 = iVar1;
  FUN_ram_02d1c75e(unaff_gp + -0x253c,iVar1);
  return 0;
}
