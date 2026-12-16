// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、malloc、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1b476
// 地址：0x2d1b476
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b476(int param_1)

{
  int iVar1;
  int unaff_lp;
  undefined4 local_1c;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("\n\n**** WARN: forbid malloc(0) ****\n\n");
    syscall(0x911);
    local_1c = 0;
  }
  else {
    local_1c = FUN_ram_02e6a0cc(param_1);
  }
  return local_1c;
}
