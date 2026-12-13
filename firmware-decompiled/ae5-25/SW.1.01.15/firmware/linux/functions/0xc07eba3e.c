// 功能：功能未能确认；平台设备的初始化路径（platform_bus_init），调用 early_platform_cleanup、device_register、bus_register。
// 名称：platform_bus_init
// 地址：0xc07eba3e
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_bus_init(void)

{
  int iVar1;

  early_platform_cleanup();
  iVar1 = device_register(&DAT_c0821610);
  if ((iVar1 == 0) && (iVar1 = bus_register(&DAT_c0821748), iVar1 != 0)) {
    device_unregister(&DAT_c0821610);
  }
  return iVar1;
}
