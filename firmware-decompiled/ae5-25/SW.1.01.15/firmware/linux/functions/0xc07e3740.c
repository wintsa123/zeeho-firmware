// 功能：初始化 NMI 打印支持：初始化 printk_nmi 相关全局状态并调用 __printk_nmi_flush 处理 NMI 安全缓冲刷新。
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
