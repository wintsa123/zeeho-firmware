// 功能：将调用转交给 vfp_single_multiply_accumulate_constprop_0，不传入参数。
// 名称：vfp_single_fmac
// 地址：0xc040b4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fmac(void)

{
  vfp_single_multiply_accumulate_constprop_0();
  return;
}
