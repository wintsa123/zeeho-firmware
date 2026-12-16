// 功能：释放信号量，检查 ISR 上下文、空对象与计数上限，已满时返回 8。
// 名称：FUN_ram_02d1adb8
// 地址：0x2d1adb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1adb8(int param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x28)) {
    FUN_ram_02e68b6a(param_1 + 0x2c);
    return 0;
  }
  return 8;
}
