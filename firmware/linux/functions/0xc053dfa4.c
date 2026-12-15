// 功能：将调用转交给 print_hex_dump。
// 名称：print_hex_dump_bytes
// 地址：0xc053dfa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_hex_dump_bytes
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  print_hex_dump(&DAT_c0753818,param_1,param_2,0x10,1,param_3,param_4,1);
  return;
}
