// 功能：将调用转交给 single_open。
// 名称：sg_proc_single_open_devhdr
// 地址：0xc05a5828
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_proc_single_open_devhdr(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc05a59b9,0);
  return;
}
