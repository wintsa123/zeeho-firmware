// 功能：初始化平台总线：先清理早期平台设备列表，注册 platform_bus 设备与 platform_bus_type 总线，失败时注销设备并返回错误。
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
