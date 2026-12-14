// 功能：解析 clock= 启动参数：把兼容名 pmtmr 映射为 acpi_pm，否则直接使用传入名称，调用 boot_override_clocksource 并打印选时提示。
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
