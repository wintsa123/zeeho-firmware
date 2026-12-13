// 功能：功能未能确认；可见对 usb_stor_host_template_init、usb_register_driver 的调用。
// 名称：usb_storage_driver_init
// 地址：0xc07ec98c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_storage_driver_init(void)

{
  undefined4 in_r3;

  usb_stor_host_template_init(0xc084a638,"usb-storage",0);
  usb_register_driver(&DAT_c0826280,0,"usb_storage",in_r3);
  return;
}
