// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e687de，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，并访问全局量 LAB_ram_02d1a552，根据条件分支处理。
// 名称：FUN_ram_02d1a4bc
// 地址：0x2d1a4bc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d1a4bc(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    FUN_ram_02e687de();
    if ((*(char *)(param_1 + 0x28) == '\0') ||
       (iVar2 = *(int *)(param_1 + 0x2c), iVar1 = FUN_ram_02e688b8(), iVar2 != iVar1)) {
      iVar1 = FUN_ram_02e68bb2(param_1 + 0x28);
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0x40) = (uint)(*(char *)(param_1 + 0x28) != '\0');
      }
      FUN_ram_02e687ea();
      goto LAB_ram_02d1a552;
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      FUN_ram_02e687ea();
      return false;
    }
    FUN_ram_02e687ea();
  }
  iVar1 = FUN_ram_02e68bb2(param_1 + 0x28);
LAB_ram_02d1a552:
  return iVar1 == 0;
}
