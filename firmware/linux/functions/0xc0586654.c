// 功能：将调用转交给 device_add_properties。
// 名称：platform_device_add_properties
// 地址：0xc0586654
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_add_properties(int param_1)

{
  device_add_properties(param_1 + 0x10);
  return;
}
