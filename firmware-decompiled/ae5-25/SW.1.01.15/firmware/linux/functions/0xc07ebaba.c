// 功能：功能未能确认；可见对 devtmpfs_init、devices_init 的调用。
// 名称：driver_init
// 地址：0xc07ebaba
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_init(void)

{
  devtmpfs_init();
  devices_init();
  buses_init();
  classes_init();
  firmware_init();
  platform_bus_init();
  cpu_dev_init();
  container_dev_init();
  return;
}
