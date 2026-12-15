// 功能：将调用转交给 kfree。
// 名称：usb_udc_release
// 地址：0xc05d2a80
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_udc_release(int param_1)

{
  kfree(param_1 + -8);
  return;
}
