// 功能：功能未能确认；函数体调用了 FUN_00f19748。
// 名称：FUN_00f19778
// 地址：0xf19778
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char FUN_00f19778(int param_1)

{
  char *pcVar1;
  int unaff_r9;

  if ((*(uint *)(unaff_r9 + 4) & 1) != 0) {
    pcVar1 = (char *)FUN_00f19748();
    return *pcVar1;
  }
  if (*(int *)(unaff_r9 + 0x24) == 0) {
    return "bootargs=console=ttyS0,921600 rootfstype=squashfs loglevel=7"[param_1];
  }
  return *(char *)(param_1 + *(int *)(unaff_r9 + 0x20));
}
