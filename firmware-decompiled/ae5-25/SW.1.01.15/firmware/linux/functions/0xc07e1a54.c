// 功能：功能未能确认；可见对 platform_device_register、hal_pwm_set_duty 的调用。
// 名称：sp_init
// 地址：0xc07e1a54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_init(void)

{
  _DAT_c0836110 = 0xc04153e1;
  platform_device_register(&DAT_c0805500);
  hal_pwm_set_duty(0,0x69);
  printk("sp_init: open backlight\n");
  return;
}
