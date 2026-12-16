// 功能：将调用转交给 vfp_double_multiply_accumulate，不传入参数。
// 名称：vfp_double_fmsc
// 地址：0xc040cf5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_fmsc(void)

{
  vfp_double_multiply_accumulate();
  return;
}
