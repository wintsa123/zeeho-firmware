// 功能：读取 current_tty。
// 名称：get_current_tty
// 地址：0xc05514f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_current_tty(void)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r3;
  int *piVar3;
  int iVar4;
  undefined4 uStack_10;

  disableIRQinterrupts();
  iVar4 = *(int *)(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x338) + 0x120);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
      DAT_c08347e6 = '\x01';
      uStack_10 = in_r3;
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return iVar4;
}
