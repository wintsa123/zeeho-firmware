// 功能：将调用转交给 __zone_watermark_ok，不传入参数。
// 名称：zone_watermark_ok_safe
// 地址：0xc04674b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void zone_watermark_ok_safe(void)

{
  __zone_watermark_ok();
  return;
}
