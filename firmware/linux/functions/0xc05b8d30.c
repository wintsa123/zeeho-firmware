// 功能：将调用转交给 usb_resume。
// 名称：usb_dev_restore
// 地址：0xc05b8d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_dev_restore(undefined4 param_1)

{
  usb_resume(param_1,0x40);
  return;
}
