// 功能：将调用转交给 simple_attr_open。
// 名称：fops_u16_open
// 地址：0xc04ed5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fops_u16_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,0xc04ed0ed,0xc04ed0e5,"%llu\n");
  return;
}
