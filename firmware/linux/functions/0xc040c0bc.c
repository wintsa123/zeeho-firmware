// 功能：将调用转交给 vfp_double_ftoui，不传入参数。
// 名称：vfp_double_ftouiz
// 地址：0xc040c0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_ftouiz(void)

{
  vfp_double_ftoui();
  return;
}
