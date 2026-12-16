// 功能：将调用转交给 single_open。
// 名称：mtd_proc_open
// 地址：0xc05a871c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_proc_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc05a872d,0);
  return;
}
