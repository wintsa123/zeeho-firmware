// 功能：返回表达式 **(undefined4 **)(param_1 + 0x54) 的值。
// 名称：special_mapping_name
// 地址：0xc047dc80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 special_mapping_name(int param_1)

{
  return **(undefined4 **)(param_1 + 0x54);
}
