// 功能：虚拟化模式检测(hyp_mode_check)：刷新缓存行后读取机器状态/ID 寄存器值 DAT_c0804ff4，检查是否处于非安全 Hyp 模式(值低5位为0x1a)或 NS 位：分别 printk 输出对应提示(如在 Hyp 模式下引导、非安全模式提示)或安全模式提示，返回。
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
