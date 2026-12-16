// 功能：读取架构定时器计数器当前值：调用全局注册的计数器读取回调。
// 名称：arch_counter_read
// 地址：0xc06049fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_counter_read(void)

{
  (*DAT_c082cde0)();
  return;
}
