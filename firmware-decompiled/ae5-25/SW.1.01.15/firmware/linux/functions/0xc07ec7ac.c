// 功能：功能未能确认；USB 设备的初始化路径（usb_devio_init），调用 register_chrdev_region、cdev_init、cdev_add。
// 名称：usb_devio_init
// 地址：0xc07ec7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_devio_init(void)

{
  int iVar1;

  iVar1 = register_chrdev_region(0xbd00000,0x2000,"usb_device");
  if (iVar1 == 0) {
    cdev_init(0xc084a50c,&DAT_c06f10f8);
    iVar1 = cdev_add(0xc084a50c,0xbd00000,0x2000);
    if (iVar1 == 0) {
      usb_register_notify(&DAT_c08259c4);
    }
    else {
      printk(&DAT_c0773c94,0xbd);
      unregister_chrdev_region(0xbd00000,0x2000);
    }
  }
  else {
    printk(&DAT_c0773c68);
  }
  return iVar1;
}
