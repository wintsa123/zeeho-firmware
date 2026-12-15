// 功能：USB 设备断开回调：通知移除并释放当前配置（usb_set_configuration 传 -1）。
// 名称：generic_disconnect
// 地址：0xc05ca574
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_disconnect(int param_1)

{
  usb_notify_remove_device();
  if (*(int *)(param_1 + 0x1c4) == 0) {
    return;
  }
  usb_set_configuration(param_1,0xffffffff);
  return;
}
