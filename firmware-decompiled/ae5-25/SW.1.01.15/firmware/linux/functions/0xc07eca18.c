// 功能：初始化 USB 设备控制器（UDC）平台层：注册平台设备、sysfs 属性与平台驱动，初始化两个定时器，并检测特定硬件版本后设置标志。
// 名称：udc_init
// 地址：0xc07eca18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int udc_init(void)

{
  int iVar1;

  printk(&DAT_c0776398);
  if (DAT_c08260bc == 0) {
    iVar1 = platform_device_register(&DAT_c082a370);
    sysfs_create_file_ns(&DAT_c082a388,&DAT_c082a350,0);
    if (iVar1 != 0) {
      printk(&DAT_c07763a4,iVar1);
      return iVar1;
    }
  }
  else {
    DAT_c0829bf4 = 0x30;
    iVar1 = platform_device_register(&DAT_c082a4d0);
    sysfs_create_file_ns(&DAT_c082a4e8,&DAT_c082a350,0);
    if (iVar1 != 0) {
      printk(&DAT_c07763c8,iVar1);
      return iVar1;
    }
  }
  iVar1 = __platform_driver_register(&DAT_c082a630,0);
  if (iVar1 == 0) {
    printk(&DAT_c0776404);
    init_timer_key(0xc084a724,0,0,0);
    _DAT_c084a72c = 0xffff8ae9;
    _DAT_c084a730 = 0xc05d59a5;
    init_timer_key(0xc084a73c,0,0,0);
    _DAT_c084a744 = 0xffff8b66;
    _DAT_c084a748 = 0xc05d5ae9;
    DataSynchronizationBarrier(0xf);
    if (iRamf0800000 == 0x630) {
      _DAT_c084a71c = 1;
      _DAT_c084a754 = 1;
      printk(&DAT_c0776414);
    }
  }
  else {
    printk(&DAT_c07763f0);
    if (DAT_c08260bc == 0) {
      platform_device_unregister(&DAT_c082a370);
    }
    else {
      platform_device_unregister(&DAT_c082a4d0);
    }
  }
  return iVar1;
}
