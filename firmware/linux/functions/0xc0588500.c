// 功能：将调用转交给 fwnode_property_match_string。
// 名称：device_property_match_string
// 地址：0xc0588500
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_property_match_string(int param_1)

{
  fwnode_property_match_string(*(undefined4 *)(param_1 + 0xfc));
  return;
}
