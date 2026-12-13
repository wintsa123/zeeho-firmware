// 功能：功能未能确认；可见对 strcmp、printk 的调用。
// 名称：boot_override_clock
// 地址：0xc07e3e34
// 组件：Linux
// 反编译器：Ghidra 12.2

void boot_override_clock(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"pmtmr");
  if (iVar1 == 0) {
    printk(&DAT_c0750328);
    boot_override_clocksource("acpi_pm");
    return;
  }
  printk(&DAT_c0750374);
  boot_override_clocksource(param_1);
  return;
}
