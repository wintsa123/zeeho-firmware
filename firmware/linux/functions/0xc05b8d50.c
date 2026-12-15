// 功能：将调用转交给 usb_suspend。
// 名称：usb_dev_freeze
// 地址：0xc05b8d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_dev_freeze(undefined4 param_1)

{
  usb_suspend(param_1,1);
  return;
}
