// 功能：将调用转交给 __synchronize_srcu。
// 名称：srcu_barrier
// 地址：0xc0442f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void srcu_barrier(undefined4 param_1)

{
  __synchronize_srcu(param_1,2);
  return;
}
