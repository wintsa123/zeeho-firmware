// 功能：功能未能确认；函数体调用了 FUN_00f05c20、FUN_00f3515c。
// 名称：FUN_00f1cb60
// 地址：0xf1cb60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1cb60(void)

{
  int iVar1;

  iVar1 = FUN_00f05c20("mcu_watchdog_en");
  if (iVar1 == 0) {
    FUN_00f3515c(0,1);
    FUN_00f351d8(0,1);
    FUN_00f3523c(0,1);
    FUN_00f352a0(0,1);
    FUN_00f19ce4("sp_init_watch_dog_start,gpio:%d.\n",0);
  }
  return;
}
