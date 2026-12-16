// 功能：标准 tty 安装：初始化 termios，递增 tty 引用计数与打开计数，把 tty 登记到 driver->ttys[index] 表中
// 名称：tty_standard_install
// 地址：0xc0551668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_standard_install(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  tty_init_termios(param_2);
  piVar3 = (int *)(param_1 + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
    DAT_c08347e6 = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e,1,&DAT_c08347e6,param_4);
  }
  *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + 1;
  *(int *)(*(int *)(param_1 + 100) + *(int *)(param_2 + 0x14) * 4) = param_2;
  return 0;
}
