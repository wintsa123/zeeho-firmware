// 功能：将调用转交给 blocking_notifier_call_chain。
// 名称：usb_notify_remove_bus
// 地址：0xc05ca528
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_notify_remove_bus(undefined4 param_1)

{
  blocking_notifier_call_chain(&DAT_c08259d0,4,param_1);
  return;
}
