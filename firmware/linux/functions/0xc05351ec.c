// 功能：将调用转交给 number。
// 名称：special_hex_number
// 地址：0xc05351ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void special_hex_number(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  number(param_1,param_2,param_3,param_4,((param_5 + 1) * 0x200 >> 8) << 8 | 5,0xffff1070);
  return;
}
