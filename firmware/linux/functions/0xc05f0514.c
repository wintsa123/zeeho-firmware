// 功能：注销 watchdog 设备节点：删除 device 节点并调用 watchdog_cdev_unregister 清理字符设备与工作队列。
// 名称：watchdog_dev_unregister
// 地址：0xc05f0514
// 组件：Linux
// 反编译器：Ghidra 12.2

void watchdog_dev_unregister(int param_1)

{
  device_destroy(&DAT_c082c0ac,*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x38));
  watchdog_cdev_unregister(param_1);
  return;
}
