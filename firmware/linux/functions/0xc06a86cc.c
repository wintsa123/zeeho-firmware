// 功能：将调用转交给 fib6_run_gc。
// 名称：fib6_gc_timer_cb
// 地址：0xc06a86cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_gc_timer_cb(undefined4 param_1)

{
  fib6_run_gc(0,param_1,1);
  return;
}
