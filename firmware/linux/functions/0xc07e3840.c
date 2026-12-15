// 功能：处理 irqfixup 启动参数：将 IRQ 修复级别设为 1 并打印相应提示，启用中断探测修复逻辑。
// 名称：irqfixup_setup
// 地址：0xc07e3840
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irqfixup_setup(void)

{
  DAT_c0800894 = 1;
  printk(&DAT_c074f8c0);
  printk(&DAT_c074f8e8);
  return 1;
}
