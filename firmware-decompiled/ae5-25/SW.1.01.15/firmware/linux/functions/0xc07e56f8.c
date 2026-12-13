// 功能：功能未能确认；可见将 1 写入 DAT_c0800924 的操作。
// 名称：percpu_enable_async
// 地址：0xc07e56f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 percpu_enable_async(void)

{
  DAT_c0800924 = 1;
  return 0;
}
