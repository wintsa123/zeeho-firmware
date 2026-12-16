// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，并访问全局量 LAB_ram_02e6a4f4，根据条件分支处理。
// 名称：FUN_ram_02e6a4b4
// 地址：0x2e6a4b4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6a4b4(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_lp;

  iVar1 = FUN_ram_02e692d4();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","close",unaff_lp + -4);
    syscall(0x911);
  }
  iVar1 = FUN_ram_02e6a42c(param_1);
  if (iVar1 == 0) {
    return 9;
  }
  if (*(int *)(param_1 + 8) != -1) {
    FUN_ram_02e6a84a(param_1);
    iVar1 = FUN_ram_02e6ecc0(*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_ram_02e6cea4();
      iVar1 = *piVar2;
      if (iVar1 != 0) goto LAB_ram_02e6a4f4;
    }
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  iVar1 = 0;
LAB_ram_02e6a4f4:
  FUN_ram_02e69eae(param_1 + 0x30);
  return iVar1;
}
