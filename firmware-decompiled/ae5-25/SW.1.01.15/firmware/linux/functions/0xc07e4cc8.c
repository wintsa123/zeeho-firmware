// 功能：将调用转交给 context_tracking_cpu_set。
// 名称：context_tracking_init
// 地址：0xc07e4cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void context_tracking_init(void)

{
  context_tracking_cpu_set(0);
  return;
}
