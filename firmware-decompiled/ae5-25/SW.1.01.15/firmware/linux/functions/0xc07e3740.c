// 功能：功能未能确认；可见对 __printk_nmi_flush 的调用。
// 名称：printk_nmi_init
// 地址：0xc07e3740
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void printk_nmi_init(void)

{
  DAT_c080a618 = 0;
  DAT_c080a620 = 0xc043e451;
  _DAT_c083e558 = 1;
  __printk_nmi_flush(&DAT_c080a618);
  return;
}
