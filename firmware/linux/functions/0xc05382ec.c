// 功能：将调用转交给 sg_copy_buffer，不传入参数。
// 名称：sg_pcopy_from_buffer
// 地址：0xc05382ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_pcopy_from_buffer(void)

{
  sg_copy_buffer();
  return;
}
