// 功能：将调用转交给 parse_args。
// 名称：early_platform_driver_register_all
// 地址：0xc07eb846
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_platform_driver_register_all(undefined4 param_1)

{
  parse_args("early options",param_1,0,0,0,0,0,0xc07de3bf);
  return;
}
