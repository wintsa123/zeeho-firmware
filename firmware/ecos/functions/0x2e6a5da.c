// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，并访问全局量 DAT_ram_02fba0b4，根据条件分支处理。
// 名称：FUN_ram_02e6a5da
// 地址：0x2e6a5da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a5da(undefined4 param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02e692d4();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n",&DAT_ram_02fba0b4,
                     unaff_lp + -4);
    syscall(0x911);
  }
  iVar1 = FUN_ram_02e6abba(param_1,0x2fe3b78);
  if (iVar1 < 0) {
    return;
  }
  FUN_ram_02e6ab26(10,0x2fe3b78);
  return;
}
