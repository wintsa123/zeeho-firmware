// 功能：处理 irqpoll 启动参数：将 IRQ 轮询修复级别设为 2 并打印提示，强制以轮询方式补偿丢失中断。
// 名称：irqpoll_setup
// 地址：0xc07e386a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irqpoll_setup(void)

{
  DAT_c0800894 = 2;
  printk(&DAT_c074f910);
  printk(&DAT_c074f944);
  return 1;
}
