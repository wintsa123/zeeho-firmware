// 功能：将调用转交给 rt_cache_flush。
// 名称：fib4_rule_flush_cache
// 地址：0xc0685968
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib4_rule_flush_cache(int param_1)

{
  rt_cache_flush(*(undefined4 *)(param_1 + 0x54));
  return;
}
