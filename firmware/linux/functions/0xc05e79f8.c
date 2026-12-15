// 功能：处理 evdev 设备断开：device_del 删除设备、evdev_cleanup 清理客户端、释放次设备号并注销 input handle。
// 名称：evdev_disconnect
// 地址：0xc05e79f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_disconnect(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  device_del(iVar1 + 0x48);
  evdev_cleanup(iVar1);
  input_free_minor(*(uint *)(iVar1 + 0x148) & 0xfffff);
  input_unregister_handle(param_1);
  put_device(iVar1 + 0x48);
  return;
}
