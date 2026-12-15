// 功能：总线设备重扫辅助：对尚未绑定驱动的设备加锁后调用 device_attach，返回绑定尝试结果。
// 名称：bus_rescan_devices_helper
// 地址：0xc0584cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bus_rescan_devices_helper(int *param_1)

{
  uint uVar1;

  if (param_1[0x11] != 0) {
    return 0;
  }
  if (*param_1 != 0) {
    mutex_lock(*param_1 + 0x34);
  }
  uVar1 = device_attach(param_1);
  if (*param_1 != 0) {
    mutex_unlock(*param_1 + 0x34);
  }
  return uVar1 & (int)uVar1 >> 0x1f;
}
