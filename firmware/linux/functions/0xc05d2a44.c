// 功能：将调用转交给 usb_gadget_map_request_by_dev。
// 名称：usb_gadget_map_request
// 地址：0xc05d2a44
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_map_request(int param_1)

{
  usb_gadget_map_request_by_dev(*(undefined4 *)(param_1 + 0x38));
  return;
}
