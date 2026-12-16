// 功能：将调用转交给 complete。
// 名称：wq_barrier_func
// 地址：0xc042aa24
// 组件：Linux
// 反编译器：Ghidra 12.2

void wq_barrier_func(int param_1)

{
  complete(param_1 + 0x10);
  return;
}
