// 功能：复位 USB 设备供电：若设备关联了控制器则调用 reset_usb_powerx 执行供电复位。
// 名称：Usb_dev_power_reset
// 地址：0xc05bf32c
// 组件：Linux
// 反编译器：Ghidra 12.2

void Usb_dev_power_reset(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  reset_usb_powerx();
  return;
}
