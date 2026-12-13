// 功能：功能未能确认；可见对 v7_flush_kern_dcache_area、printk 的调用。
// 名称：hyp_mode_check
// 地址：0xc07df4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void hyp_mode_check(void)

{
  v7_flush_kern_dcache_area(&DAT_c0804ff4,4);
  if (-1 < (int)DAT_c0804ff4) {
    if ((DAT_c0804ff4 & 0x1f) == 0x1a) {
      printk(&DAT_c0748798);
      printk(&DAT_c07487c0);
      return;
    }
    if (-1 < (int)DAT_c0804ff4) {
      printk(&DAT_c0748880);
      return;
    }
  }
  printk(&DAT_c07487f0);
  printk(&DAT_c0748844);
  return;
}
