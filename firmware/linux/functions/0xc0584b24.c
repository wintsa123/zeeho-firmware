// 功能：将调用转交给 bus_for_each_dev。
// 名称：driver_attach_async
// 地址：0xc0584b24
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_attach_async(int param_1)

{
  bus_for_each_dev(*(undefined4 *)(param_1 + 4),0,param_1,0xc0585b35);
  return;
}
