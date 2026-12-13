// 功能：功能未能确认；可见将 0 写入 _DAT_9c00f98c 的操作。
// 名称：FUN_00f09494
// 地址：0xf09494
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f09494(void)

{
  int iVar1;

  iVar1 = FUN_00f05c20("ecos_uart_port");
  if (iVar1 == 0) {
    FUN_00f19ce4(&DAT_00f61934);
  }
  else {
    iVar1 = FUN_00f1970c("sp_enable_cpu1uart",10,1);
    if (iVar1 != 0) {
      FUN_00f19ce4("setup uart-axi for cpu1\n");
      _DAT_9c00f98c = 0;
      _DAT_9c000058 = 0x200000;
      _DAT_9c00f914 = 0x5011;
      _DAT_9c00f918 = 0;
      FUN_00f093ec();
    }
  }
  return 0;
}
