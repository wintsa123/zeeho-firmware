// 功能：将调用转交给 seq_list_next。
// 名称：c_next
// 地址：0xc05069a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void c_next(undefined4 param_1,undefined4 param_2)

{
  seq_list_next(param_2,&DAT_c081ad80);
  return;
}
