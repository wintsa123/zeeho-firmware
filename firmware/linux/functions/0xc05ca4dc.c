// 功能：将调用转交给 blocking_notifier_call_chain。
// 名称：usb_notify_add_device
// 地址：0xc05ca4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_notify_add_device(undefined4 param_1)

{
  blocking_notifier_call_chain(&DAT_c08259d0,1,param_1);
  return;
}
