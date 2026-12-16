// 功能：删除平台设备的包装入口：空指针直接返回，否则调用 platform_device_del_part_0。
// 名称：platform_device_del
// 地址：0xc0586ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_del(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  platform_device_del_part_0();
  return;
}
