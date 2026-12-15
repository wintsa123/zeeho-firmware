// 功能：按运行时校准的循环计数执行微秒级忙等待延时
// 名称：__loop_udelay
// 地址：0xc052e1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __loop_udelay(int param_1)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;

  lVar1 = (ulonglong)DAT_c0803ba8 * (ulonglong)(uint)(param_1 * 0x346dc);
  iVar2 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)((int)lVar1 != 0);
  if (iVar2 == 0) {
    return;
  }
  do {
    bVar3 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar3 && iVar2 != 0);
  return;
}
