// 功能：将调用转交给 kfree。
// 名称：usb_os_desc_ext_prop_release
// 地址：0xc05d1098
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_os_desc_ext_prop_release(int param_1)

{
  kfree(param_1 + -0x1c);
  return;
}
