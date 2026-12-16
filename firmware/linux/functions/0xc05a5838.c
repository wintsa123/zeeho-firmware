// 功能：将调用转交给 single_open。
// 名称：sg_proc_single_open_dressz
// 地址：0xc05a5838
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_proc_single_open_dressz(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc05a5891,&DAT_c0822c4c);
  return;
}
