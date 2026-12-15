// 功能：将调用转交给 posix_cpu_nsleep。
// 名称：process_cpu_nsleep
// 地址：0xc0447dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_cpu_nsleep(void)

{
  posix_cpu_nsleep(0xfffffffa);
  return;
}
