// 功能：使用常量循环系数执行短延时，循环等待到计数耗尽
// 名称：__loop_const_udelay
// 地址：0xc052e1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __loop_const_udelay(uint param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = (int)((ulonglong)DAT_c0803ba8 * (ulonglong)param_1 >> 0x20) * 2 +
          (uint)((int)((ulonglong)DAT_c0803ba8 * (ulonglong)param_1) != 0);
  if (iVar1 == 0) {
    return;
  }
  do {
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2 && iVar1 != 0);
  return;
}
