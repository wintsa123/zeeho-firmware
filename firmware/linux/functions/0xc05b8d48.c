// 功能：将调用转交给 usb_suspend。
// 名称：usb_dev_poweroff
// 地址：0xc05b8d48
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_dev_poweroff(undefined4 param_1)

{
  usb_suspend(param_1,4);
  return;
}
