// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02e6a256、FUN_ram_02e6a23e，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1b4c0
// 地址：0x2d1b4c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b4c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_2 != 0) {
    uVar2 = FUN_ram_02e6a256(param_1,param_2);
    return uVar2;
  }
  if (param_1 == 0) {
    return 0;
  }
  FUN_ram_02e6a23e();
  return 0;
}
