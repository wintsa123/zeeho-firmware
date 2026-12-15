// 功能：将调用转交给 bus_find_device，不传入参数。
// 名称：bus_find_device_by_name
// 地址：0xc058498c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_find_device_by_name(void)

{
  bus_find_device();
  return;
}
