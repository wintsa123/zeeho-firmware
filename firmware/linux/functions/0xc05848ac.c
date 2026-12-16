// 功能：将调用转交给 bus_for_each_dev。
// 名称：bus_rescan_devices
// 地址：0xc05848ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_rescan_devices(undefined4 param_1)

{
  bus_for_each_dev(param_1,0,0,0xc0584cfd);
  return;
}
