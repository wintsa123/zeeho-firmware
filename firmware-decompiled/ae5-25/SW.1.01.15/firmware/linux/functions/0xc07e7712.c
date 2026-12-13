// 功能：将调用转交给 gcma_declare_contiguous，不传入参数。
// 名称：cma_declare_contiguous
// 地址：0xc07e7712
// 组件：Linux
// 反编译器：Ghidra 12.2

void cma_declare_contiguous(void)

{
  gcma_declare_contiguous();
  return;
}
