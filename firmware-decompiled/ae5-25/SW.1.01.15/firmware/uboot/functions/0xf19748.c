// 功能：功能未能确认；可见返回表达式 pcVar1 + param_1。
// 名称：FUN_00f19748
// 地址：0xf19748
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f19748(int param_1)

{
  char *pcVar1;
  int unaff_r9;

  if (*(int *)(unaff_r9 + 0x24) == 0) {
    pcVar1 = "bootargs=console=ttyS0,921600 rootfstype=squashfs loglevel=7";
  }
  else {
    pcVar1 = *(char **)(unaff_r9 + 0x20);
  }
  return pcVar1 + param_1;
}
