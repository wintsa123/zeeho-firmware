// 功能：将调用转交给 vfp_single_ftosi，不传入参数。
// 名称：vfp_single_ftosiz
// 地址：0xc040a860
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_ftosiz(void)

{
  vfp_single_ftosi();
  return;
}
