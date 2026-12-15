// 功能：初始化厂商 sp_gpio 驱动：分配主次设备号并注册 sp_gpio 字符设备与设备类，ioremap 0x9c150080 的寄存器页，计算若干寄存器偏移后注册平台设备与平台驱动，失败时逐级回滚节点、cdev 与号段。
// 名称：gpio_drv_init
// 地址：0xc07ea0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gpio_drv_init(void)

{
  int iVar1;
  uint uVar2;
  uint auStack_1c [2];

  auStack_1c[0] = 0;
  iVar1 = alloc_chrdev_region(auStack_1c,0,1,"sp_gpio");
  if (iVar1 == 0) {
    _DAT_c0848148 = auStack_1c[0] >> 0x14;
    _DAT_c084814c = auStack_1c[0] & 0xfffff;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0762c70,"gpio_drv_init");
    }
    _DAT_c0848154 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (_DAT_c0848154 == 0) {
      printk(&DAT_c0762c94,"gpio_drv_init");
    }
    else {
      _DAT_c0848150 = __class_create(0,"sp_gpio",&DAT_c0848158);
      cdev_init(_DAT_c0848154,&DAT_c081d474);
      iVar1 = _DAT_c0848154;
      *(undefined4 *)(_DAT_c0848154 + 0x24) = 0;
      iVar1 = cdev_add(iVar1,auStack_1c[0],1);
      if (iVar1 < 0) {
        printk(&DAT_c0762cb8,"gpio_drv_init");
      }
      else {
        uVar2 = device_create(_DAT_c0848150,0,auStack_1c[0],0,"sp_gpio");
        if (uVar2 < 0xfffff001) {
          _DAT_c0848138 = -0xf800000;
          _DAT_c0848144 = ioremap(0x9c150080,0x1000);
          if (_DAT_c0848144 == 0) {
            printk(&DAT_c0762d04,"gpio_drv_init",0x9c150080);
          }
          else {
            _DAT_c0848158 = _DAT_c0848138 + 0x100;
            _DAT_c084815c = _DAT_c0848138 + 0xbc;
            _DAT_c0848160 = _DAT_c0848138 + 0x380;
            _DAT_c0848164 = _DAT_c0848138 + 0x1a0;
            iVar1 = platform_device_register(&DAT_c081d2b8);
            if (iVar1 < 0) {
              printk(&DAT_c0762d30,"gpio_drv_init");
            }
            else {
              iVar1 = __platform_driver_register(&DAT_c081d418,0);
              if (-1 < iVar1) {
                return 0;
              }
              printk(&DAT_c0762d64,"gpio_drv_init");
              platform_device_unregister(&DAT_c081d2b8);
            }
          }
          if (uVar2 != 0) {
            device_destroy(_DAT_c0848150,auStack_1c[0]);
          }
        }
        else {
          printk(&DAT_c0762cdc,"gpio_drv_init");
        }
        cdev_del(_DAT_c0848154);
      }
      if (_DAT_c0848154 != 0) {
        kfree();
        _DAT_c0848154 = 0;
      }
    }
    unregister_chrdev_region(auStack_1c[0],1);
    iVar1 = -0x13;
  }
  else {
    printk(&DAT_c0762c40,"gpio_drv_init");
  }
  return iVar1;
}
