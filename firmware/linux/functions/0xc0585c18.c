// 功能：将调用转交给 __device_attach。
// 名称：device_initial_probe
// 地址：0xc0585c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_initial_probe(undefined4 param_1)

{
  __device_attach(param_1,1);
  return;
}
