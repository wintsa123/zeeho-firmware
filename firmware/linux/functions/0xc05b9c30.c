// 功能：调度 USB 设备复位工作：取得接口引用并把复位工作排入工作队列。
// 名称：usb_queue_reset_device
// 地址：0xc05b9c30
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_queue_reset_device(int param_1)

{
  int iVar1;

  iVar1 = queue_work_on(1,0,param_1 + 0x15c);
  if (iVar1 == 0) {
    return;
  }
  usb_get_intf(param_1);
  return;
}
