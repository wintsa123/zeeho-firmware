// 功能：USB 通知回调：收到设备移除事件时调用 usbdev_remove 清理对应 usbfs 句柄。
// 名称：usbdev_notify
// 地址：0xc05c8798
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usbdev_notify(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 2) {
    usbdev_remove(param_3);
    return 1;
  }
  return 1;
}
