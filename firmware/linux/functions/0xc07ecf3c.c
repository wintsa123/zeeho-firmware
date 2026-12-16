// 功能：初始化 i2c-dev 用户态接口：注册字符设备号、创建 i2c-dev 类、注册总线通知器并遍历现有 I2C 适配器补建设备节点，失败时回滚。
// 名称：i2c_dev_init
// 地址：0xc07ecf3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint i2c_dev_init(void)

{
  uint uVar1;

  printk(&DAT_c077bc2c);
  uVar1 = register_chrdev_region(0x5900000,0xfffff,&DAT_c077bc1c);
  if (uVar1 == 0) {
    uVar1 = __class_create(0,&DAT_c077bc48,0xc084ab44);
    _DAT_c084ab40 = uVar1;
    if (uVar1 < 0xfffff001) {
      *(undefined **)(uVar1 + 0xc) = &DAT_c082be7c;
      uVar1 = bus_register_notifier(&DAT_c082bd30,&DAT_c082be70);
      if (uVar1 == 0) {
        i2c_for_each_dev(0,0xc05edbf5);
        return 0;
      }
      class_destroy(_DAT_c084ab40);
    }
    unregister_chrdev_region(0x5900000,0xfffff);
  }
  printk(&DAT_c077bc68,s_drivers_i2c_i2c_dev_c_c077bc50);
  return uVar1;
}
