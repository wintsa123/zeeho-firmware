// 功能：建立看门狗子系统基础：创建工作队列 watchdogd、注册 watchdog 设备类和字符设备号，失败时清理已创建对象。
// 名称：watchdog_dev_init
// 地址：0xc07ed088
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchdog_dev_init(void)

{
  int iVar1;

  _DAT_c084adb8 = __alloc_workqueue_key("watchdogd",0x18,0,0,0);
  if (_DAT_c084adb8 == 0) {
    printk(&DAT_c077c1fc);
    iVar1 = -0xc;
  }
  else {
    iVar1 = __class_register(&DAT_c082c0ac,&DAT_c084adc0);
    if (iVar1 < 0) {
      printk(&DAT_c077c230);
    }
    else {
      iVar1 = alloc_chrdev_region(&DAT_c084adc0,0,0x20,"watchdog");
      if (-1 < iVar1) {
        return 0;
      }
      printk(&DAT_c077c264);
      class_unregister(&DAT_c082c0ac);
    }
    destroy_workqueue(_DAT_c084adb8);
  }
  return iVar1;
}
