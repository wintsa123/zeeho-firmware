// 功能：释放 GPIO 中断：pin<0x24 时调用 free_irq(pin+0x20,0) 注销中断并返回 0，调试开关开启时打印 gpio_int_free；pin 越界打印错误并返回 -1。
// 名称：gpio_int_free
// 地址：0xc054988c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_int_free(int param_1)

{
  if (0x23 < param_1) {
    printk(&DAT_c0763260,"gpio_int_free",param_1);
    return 0xffffffff;
  }
  free_irq(param_1 + 0x20,0);
  if (_DAT_c084813c == 0) {
    return 0;
  }
  printk(&DAT_c0763308,"gpio_int_free",param_1);
  return 0;
}
