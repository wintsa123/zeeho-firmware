// 功能：将调用转交给 usb_ep_autoconfig_ss。
// 名称：usb_ep_autoconfig
// 地址：0xc05dfa4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_autoconfig(undefined4 param_1,undefined4 param_2)

{
  usb_ep_autoconfig_ss(param_1,param_2,0);
  return;
}
