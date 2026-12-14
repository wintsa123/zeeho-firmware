// 功能：注册板级 I²C 平台设备及驱动。
// 名称：sp_i2c_adap_init
// 地址：0xc07ecfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_i2c_adap_init(void)

{
  int iVar1;

  iVar1 = platform_device_register(&DAT_c082bea8);
  if (iVar1 == 0) {
    iVar1 = __platform_driver_register(&DAT_c082c008,0);
    if (iVar1 != 0) {
      printk(&DAT_c077be30);
    }
  }
  else {
    printk(&DAT_c077bdf0);
  }
  return iVar1;
}
