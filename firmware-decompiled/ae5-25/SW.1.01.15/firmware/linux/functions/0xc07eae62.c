// 功能：功能未能确认；可见对 sunplus_uart_init_config、uart_register_driver 的调用。
// 名称：sunplus_uart_init
// 地址：0xc07eae62
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sunplus_uart_init(void)

{
  uint uVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  undefined4 uStack_34;

  sunplus_uart_init_config();
  if (-1 < _DAT_c08493e4 << 0x1f) {
    DAT_c0820e24 = 0;
  }
  uVar1 = uart_register_driver(&DAT_c0820e0c);
  if (-1 < (int)uVar1) {
    mmioset(auStack_3c,0,0x2c);
    uStack_40 = 0;
    puStack_38 = &DAT_c074efac;
    uStack_34 = 0xffffffff;
    _DAT_c08493e8 = platform_device_register_full(&uStack_40);
    if (_DAT_c08493e8 < 0xfffff001) {
      uVar1 = __platform_driver_register(&DAT_c0820e30,0);
      if (uVar1 != 0) {
        platform_device_unregister(_DAT_c08493e8);
        uart_unregister_driver(&DAT_c0820e0c);
      }
    }
    else {
      uart_unregister_driver(&DAT_c0820e0c);
      uVar1 = _DAT_c08493e8;
    }
  }
  return uVar1;
}
