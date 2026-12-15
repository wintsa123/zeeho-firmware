// 功能：将调用转交给 __device_attach。
// 名称：device_attach
// 地址：0xc0585938
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_attach(undefined4 param_1)

{
  __device_attach(param_1,0);
  return;
}
