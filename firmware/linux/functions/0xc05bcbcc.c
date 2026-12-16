// 功能：执行 USB 远程唤醒：获取设备自动恢复锁并完成设备唤醒流程。
// 名称：usb_remote_wakeup
// 地址：0xc05bcbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_remote_wakeup(int param_1)

{
  int iVar1;

  mutex_lock(param_1 + 0xa4);
  if (*(int *)(param_1 + 0x18) == 8) {
    iVar1 = usb_autoresume_device(param_1);
    if (iVar1 == 0) {
      usb_autosuspend_device(param_1);
    }
  }
  else {
    iVar1 = 0;
  }
  mutex_unlock(param_1 + 0xa4);
  return iVar1;
}
