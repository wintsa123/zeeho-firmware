// 功能：将调用转交给 __linkwatch_run_queue。
// 名称：linkwatch_run_queue
// 地址：0xc0636aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_run_queue(void)

{
  __linkwatch_run_queue(0);
  return;
}
