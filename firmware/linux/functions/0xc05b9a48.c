// 功能：重新初始化 USB 端点 0：禁用并重新启用 ep0 端点。
// 名称：usb_ep0_reinit
// 地址：0xc05b9a48
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep0_reinit(int param_1)

{
  usb_disable_endpoint(param_1,0x80,1);
  usb_disable_endpoint(param_1,0,1);
  usb_enable_endpoint(param_1,param_1 + 0x38,1);
  return;
}
