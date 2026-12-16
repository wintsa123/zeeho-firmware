// 功能：将调用转交给 attribute_container_remove_device。
// 名称：transport_destroy_device
// 地址：0xc0587f18
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_destroy_device(undefined4 param_1)

{
  attribute_container_remove_device(param_1,0xc0587f25);
  return;
}
