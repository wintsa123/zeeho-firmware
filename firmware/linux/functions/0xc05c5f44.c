// 功能：将调用转交给 __unregister_chrdev。
// 名称：usb_major_cleanup
// 地址：0xc05c5f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_major_cleanup(void)

{
  __unregister_chrdev(0xb4,0,0x100,"usb");
  return;
}
