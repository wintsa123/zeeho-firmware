// 功能：将调用转交给 __class_register。
// 名称：transport_class_register
// 地址：0xc0587e80
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_class_register(undefined4 param_1)

{
  __class_register(param_1,0xc08497f4);
  return;
}
