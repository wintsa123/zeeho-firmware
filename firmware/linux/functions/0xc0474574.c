// 功能：将调用转交给 seq_open。
// 名称：pagetypeinfo_open
// 地址：0xc0474574
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagetypeinfo_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_frag_start_1_c06d1b10);
  return;
}
