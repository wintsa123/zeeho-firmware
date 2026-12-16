// 功能：将调用转交给 no_fp，不传入参数。
// 名称：do_fpe
// 地址：0xc04107b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_fpe(void)

{
  no_fp();
  return;
}
