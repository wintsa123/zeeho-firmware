// 功能：将调用转交给 vfp_double_multiply_accumulate，不传入参数。
// 名称：vfp_double_fnmac
// 地址：0xc040cf40
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_fnmac(void)

{
  vfp_double_multiply_accumulate();
  return;
}
