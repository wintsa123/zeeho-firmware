// 功能：功能未能确认；可见对 platform_device_register、__platform_driver_register 的调用。
// 名称：sp_bch_module_init
// 地址：0xc07ec4cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_bch_module_init(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = platform_device_register(&DAT_c0824240);
  if (iVar1 < 0) {
    return;
  }
  __platform_driver_register(&DAT_c08241e0,0,extraout_r2,in_r3);
  return;
}
