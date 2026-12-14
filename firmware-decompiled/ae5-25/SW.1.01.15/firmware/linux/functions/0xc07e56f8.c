// 功能：启用每 CPU 内存分配的异步路径：把全局异步使能标志置 1 并返回 0，允许后续使用 pcpu 异步分配接口。
// 名称：percpu_enable_async
// 地址：0xc07e56f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 percpu_enable_async(void)

{
  DAT_c0800924 = 1;
  return 0;
}
