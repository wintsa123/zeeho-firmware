// 功能：将调用转交给 fwnode_property_present。
// 名称：device_property_present
// 地址：0xc0588440
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_property_present(int param_1)

{
  fwnode_property_present(*(undefined4 *)(param_1 + 0xfc));
  return;
}
