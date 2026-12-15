// 功能：将调用转交给 vfp_single_ftoui，不传入参数。
// 名称：vfp_single_ftouiz
// 地址：0xc040a978
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_ftouiz(void)

{
  vfp_single_ftoui();
  return;
}
