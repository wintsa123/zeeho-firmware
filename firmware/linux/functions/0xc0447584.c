// 功能：将调用转交给 posix_cpu_clock_get。
// 名称：process_cpu_clock_get
// 地址：0xc0447584
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_cpu_clock_get(void)

{
  posix_cpu_clock_get(0xfffffffa);
  return;
}
