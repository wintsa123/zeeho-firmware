// 功能：功能未能确认；可见对 platform_add_devices、__platform_driver_register 的调用。
// 名称：sp_wd_init
// 地址：0xc07ed11c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_wd_init(void)

{
  int iVar1;

  _DAT_f08000f4 = 0x100000;
  _DAT_f0800630 = 0xab01;
  _DAT_c084add0 = "gemini_wd";
  DAT_c07fc2c4 = &DAT_c084add0;
  _DAT_c084af1c = &DAT_c082c1a8;
  _DAT_c084add4 = 0;
  platform_add_devices(&DAT_c07fc2c4,1);
  iVar1 = __platform_driver_register(&DAT_c082c0ec,0);
  if ((iVar1 == 0) && (_DAT_c084adcc != 0)) {
    try_module_get();
  }
  return iVar1;
}
